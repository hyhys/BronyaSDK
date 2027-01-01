#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CACNLLMKCPD.h"

#define PNFHKPJGEHM_CTOR_OFFSET UNITYSDK_OFFSET(0xD495ED0)
#define PNFHKPJGEHM_COMPARE_OFFSET UNITYSDK_OFFSET(0xD495E70)

namespace offsets {
struct PNFHKPJGEHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55160u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD495ED0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xD495E70u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNFHKPJGEHM_TypeDefinitionIndex = 55160u;
#pragma pack(push, 1)
class PNFHKPJGEHM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD495ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHKPJGEHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHKPJGEHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::CACNLLMKCPD, ::CACNLLMKCPD, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xD495E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::CACNLLMKCPD a1, ::CACNLLMKCPD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHKPJGEHM_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CACNLLMKCPD, ::CACNLLMKCPD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHKPJGEHM_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::CACNLLMKCPD a1, ::CACNLLMKCPD a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNFHKPJGEHM) == 0x10, "PNFHKPJGEHM size mismatch");
UNITYSDK_DIAG_POP
