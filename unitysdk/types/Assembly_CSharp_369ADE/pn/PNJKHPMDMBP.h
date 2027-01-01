#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNJKHPMDMBP_CCTOR_OFFSET UNITYSDK_OFFSET(0xD499F10)
#define PNJKHPMDMBP_CBDGOGAJJAA_OFFSET UNITYSDK_OFFSET(0xD498B30)
#define PNJKHPMDMBP_AFNNJDNFAGA_OFFSET UNITYSDK_OFFSET(0xD498D70)
#define PNJKHPMDMBP_LNJBKCCGMJC_OFFSET UNITYSDK_OFFSET(0xD4995F0)

namespace offsets {
struct PNJKHPMDMBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57955u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FHAECKKMCCN = 0xF340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD499F10u;
    static constexpr ::std::uintptr_t kRva_CBDGOGAJJAA = 0xD498B30u;
    static constexpr ::std::uintptr_t kRva_AFNNJDNFAGA = 0xD498D70u;
    static constexpr ::std::uintptr_t kRva_LNJBKCCGMJC = 0xD4995F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNJKHPMDMBP_TypeDefinitionIndex = 57955u;
#pragma pack(push, 1)
class PNJKHPMDMBP : public ::Il2CppObject {
public:
    using OPCFAPEDMIL = ::PNJKHPMDMBP__OPCFAPEDMIL;
    using u_u_c_u_DisplayClass3_0 = ::PNJKHPMDMBP__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::PNJKHPMDMBP__u_u_c_u_DisplayClass3_1;
    using u_u_c_u_DisplayClass4_0 = ::PNJKHPMDMBP__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass4_1 = ::PNJKHPMDMBP__u_u_c_u_DisplayClass4_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::PNJKHPMDMBP__OPCFAPEDMIL*>** StaticGet_FHAECKKMCCN() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::PNJKHPMDMBP__OPCFAPEDMIL*>**>(::Il2CppClass::GetStaticFieldFromIndex(PNJKHPMDMBP_TypeDefinitionIndex, 0xF340u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD499F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CBDGOGAJJAA = ::System::Void (*)(::RPG::GameCore::BaseSortConfig*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CBDGOGAJJAA { static constexpr ::std::uintptr_t rva = 0xD498B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDGOGAJJAA"; using Fn = Fn_CBDGOGAJJAA; };
    static ::System::Void CBDGOGAJJAA(::RPG::GameCore::BaseSortConfig* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_CBDGOGAJJAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BaseSortConfig*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_CBDGOGAJJAA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AFNNJDNFAGA = ::System::Void (*)(::RPG::GameCore::BaseSortConfig*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFNNJDNFAGA { static constexpr ::std::uintptr_t rva = 0xD498D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNNJDNFAGA"; using Fn = Fn_AFNNJDNFAGA; };
    static ::System::Void AFNNJDNFAGA(::RPG::GameCore::BaseSortConfig* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_AFNNJDNFAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BaseSortConfig*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_AFNNJDNFAGA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LNJBKCCGMJC = ::System::Void (*)(::RPG::GameCore::BaseSortConfig*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LNJBKCCGMJC { static constexpr ::std::uintptr_t rva = 0xD4995F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJBKCCGMJC"; using Fn = Fn_LNJBKCCGMJC; };
    static ::System::Void LNJBKCCGMJC(::RPG::GameCore::BaseSortConfig* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNJKHPMDMBP_LNJBKCCGMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BaseSortConfig*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNJKHPMDMBP_LNJBKCCGMJC_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNJKHPMDMBP) == 0x10, "PNJKHPMDMBP size mismatch");
UNITYSDK_DIAG_POP
