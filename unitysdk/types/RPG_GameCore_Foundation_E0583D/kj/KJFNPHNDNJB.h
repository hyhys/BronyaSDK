#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJFNPHNDNJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE174D0)
#define KJFNPHNDNJB_PBNCKDHDCAE_OFFSET UNITYSDK_OFFSET(0x1FE15FF0)
#define KJFNPHNDNJB_FKIACCHIBFN_OFFSET UNITYSDK_OFFSET(0x1FE16180)
#define KJFNPHNDNJB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FE162A0)

namespace offsets {
struct KJFNPHNDNJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6203u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE174D0u;
    static constexpr ::std::uintptr_t kRva_PBNCKDHDCAE = 0x1FE15FF0u;
    static constexpr ::std::uintptr_t kRva_FKIACCHIBFN = 0x1FE16180u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FE162A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJFNPHNDNJB_TypeDefinitionIndex = 6203u;
#pragma pack(push, 1)
class KJFNPHNDNJB : public ::Il2CppObject {
public:
    using CKHKKPIJGFD = ::KJFNPHNDNJB__CKHKKPIJGFD;
    using CMNPPFLEOKM = ::KJFNPHNDNJB__CMNPPFLEOKM;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE174D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFNPHNDNJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFNPHNDNJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBNCKDHDCAE = ::System::Void (*)(::Il2CppArray<::KJFNPHNDNJB__CMNPPFLEOKM>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PBNCKDHDCAE { static constexpr ::std::uintptr_t rva = 0x1FE15FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNCKDHDCAE"; using Fn = Fn_PBNCKDHDCAE; };
    static ::System::Void PBNCKDHDCAE(::Il2CppArray<::KJFNPHNDNJB__CMNPPFLEOKM>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFNPHNDNJB_PBNCKDHDCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::KJFNPHNDNJB__CMNPPFLEOKM>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFNPHNDNJB_PBNCKDHDCAE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FKIACCHIBFN = ::System::Single (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*);
    struct Hook_FKIACCHIBFN { static constexpr ::std::uintptr_t rva = 0x1FE16180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKIACCHIBFN"; using Fn = Fn_FKIACCHIBFN; };
    static ::System::Single FKIACCHIBFN(::RPG::MVector2* a1, ::RPG::MVector2* a2, ::RPG::MVector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFNPHNDNJB_FKIACCHIBFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2*, ::RPG::MVector2*, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFNPHNDNJB_FKIACCHIBFN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Boolean (*)(::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::Int32>**, ::Il2CppArray<::System::Int32>*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FE162A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::System::Boolean BPLPBPMEODA(::Il2CppArray<::RPG::MVector2>* a1, ::Il2CppArray<::System::Int32>** a2, ::Il2CppArray<::System::Int32>* a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFNPHNDNJB_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::Int32>**, ::Il2CppArray<::System::Int32>*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFNPHNDNJB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJFNPHNDNJB) == 0x10, "KJFNPHNDNJB size mismatch");
UNITYSDK_DIAG_POP
