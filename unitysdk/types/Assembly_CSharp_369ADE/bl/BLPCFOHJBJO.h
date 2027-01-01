#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LEMPCCICHAA.h"

#define BLPCFOHJBJO_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF2270)
#define BLPCFOHJBJO_KAJOBJFIAMJ_OFFSET UNITYSDK_OFFSET(0xCAF2190)
#define BLPCFOHJBJO_NCAPOIMNKCF_OFFSET UNITYSDK_OFFSET(0xCAF2200)

namespace offsets {
struct BLPCFOHJBJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81884u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF2270u;
    static constexpr ::std::uintptr_t kRva_KAJOBJFIAMJ = 0xCAF2190u;
    static constexpr int kSlot_KAJOBJFIAMJ = 5;
    static constexpr ::std::uintptr_t kRva_NCAPOIMNKCF = 0xCAF2200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLPCFOHJBJO_TypeDefinitionIndex = 81884u;
#pragma pack(push, 1)
class BLPCFOHJBJO : public ::LEMPCCICHAA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPCFOHJBJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPCFOHJBJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJOBJFIAMJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KAJOBJFIAMJ { static constexpr ::std::uintptr_t rva = 0xCAF2190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAJOBJFIAMJ"; using Fn = Fn_KAJOBJFIAMJ; };
    ::System::String* KAJOBJFIAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPCFOHJBJO_KAJOBJFIAMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPCFOHJBJO_KAJOBJFIAMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KAJOBJFIAMJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NCAPOIMNKCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCAPOIMNKCF { static constexpr ::std::uintptr_t rva = 0xCAF2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCAPOIMNKCF"; using Fn = Fn_NCAPOIMNKCF; };
    ::System::Void NCAPOIMNKCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPCFOHJBJO_NCAPOIMNKCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPCFOHJBJO_NCAPOIMNKCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLPCFOHJBJO) == 0x20, "BLPCFOHJBJO size mismatch");
UNITYSDK_DIAG_POP
