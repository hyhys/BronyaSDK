#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCKGNNCJKPH_CTOR_OFFSET UNITYSDK_OFFSET(0x176CDA80)
#define HCKGNNCJKPH_MOFNFHFGNNF_OFFSET UNITYSDK_OFFSET(0x176CD990)
#define HCKGNNCJKPH_MOFNFHFGNNF_OFFSET_2 UNITYSDK_OFFSET(0x176CD9E0)
#define HCKGNNCJKPH_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0x176CDA90)

namespace offsets {
struct HCKGNNCJKPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71371u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAFNPBJBOEG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176CDA80u;
    static constexpr ::std::uintptr_t kRva_MOFNFHFGNNF = 0x176CD990u;
    static constexpr ::std::uintptr_t kRva_MOFNFHFGNNF_2 = 0x176CD9E0u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0x176CDA90u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCKGNNCJKPH_TypeDefinitionIndex = 71371u;
#pragma pack(push, 1)
class HCKGNNCJKPH : public ::Il2CppObject {
public:
    ::InControl::PlayerAction* CAFNPBJBOEG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176CDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGNNCJKPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGNNCJKPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOFNFHFGNNF = ::HCKGNNCJKPH* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MOFNFHFGNNF { static constexpr ::std::uintptr_t rva = 0x176CD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFNFHFGNNF"; using Fn = Fn_MOFNFHFGNNF; };
    static ::HCKGNNCJKPH* MOFNFHFGNNF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGNNCJKPH_MOFNFHFGNNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCKGNNCJKPH* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGNNCJKPH_MOFNFHFGNNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MOFNFHFGNNF_2 = ::HCKGNNCJKPH* (*)(::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_MOFNFHFGNNF_2 { static constexpr ::std::uintptr_t rva = 0x176CD9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFNFHFGNNF"; using Fn = Fn_MOFNFHFGNNF_2; };
    static ::HCKGNNCJKPH* MOFNFHFGNNF_2(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGNNCJKPH_MOFNFHFGNNF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCKGNNCJKPH* (*)(::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGNNCJKPH_MOFNFHFGNNF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0x176CDA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGNNCJKPH_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGNNCJKPH_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCKGNNCJKPH) == 0x18, "HCKGNNCJKPH size mismatch");
static_assert(offsetof(HCKGNNCJKPH, CAFNPBJBOEG) == 0x10, "HCKGNNCJKPH.CAFNPBJBOEG offset mismatch");
UNITYSDK_DIAG_POP
