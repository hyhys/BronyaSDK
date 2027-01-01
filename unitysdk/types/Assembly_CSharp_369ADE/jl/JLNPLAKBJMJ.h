#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFCOKCPFADH.h"

#define JLNPLAKBJMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC16BED0)
#define JLNPLAKBJMJ_EPACDIFIDGI_OFFSET UNITYSDK_OFFSET(0xC16BC60)

namespace offsets {
struct JLNPLAKBJMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56475u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16BED0u;
    static constexpr ::std::uintptr_t kRva_EPACDIFIDGI = 0xC16BC60u;
    static constexpr int kSlot_EPACDIFIDGI = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLNPLAKBJMJ_TypeDefinitionIndex = 56475u;
#pragma pack(push, 1)
class JLNPLAKBJMJ : public ::EFCOKCPFADH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNPLAKBJMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNPLAKBJMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPACDIFIDGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPACDIFIDGI { static constexpr ::std::uintptr_t rva = 0xC16BC60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "EPACDIFIDGI"; using Fn = Fn_EPACDIFIDGI; };
    ::System::Boolean EPACDIFIDGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNPLAKBJMJ_EPACDIFIDGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNPLAKBJMJ_EPACDIFIDGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EPACDIFIDGI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLNPLAKBJMJ) == 0x50, "JLNPLAKBJMJ size mismatch");
UNITYSDK_DIAG_POP
