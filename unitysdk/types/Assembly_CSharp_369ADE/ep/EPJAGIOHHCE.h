#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define EPJAGIOHHCE_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBFA40)
#define EPJAGIOHHCE_PKAIBJMBLDL_OFFSET UNITYSDK_OFFSET(0x16FBFAF0)
#define EPJAGIOHHCE_CNLPCHMMGGG_OFFSET UNITYSDK_OFFSET(0x16FBFCC0)
#define EPJAGIOHHCE_PHNPOOHFDKN_OFFSET UNITYSDK_OFFSET(0x16FBFD00)
#define EPJAGIOHHCE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x16FBFD40)
#define EPJAGIOHHCE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x16FBFDA0)

namespace offsets {
struct EPJAGIOHHCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81926u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_DEJFOMGAFOI = 0x18u;
    static constexpr ::std::size_t kField_AHJJPBGGOMK = 0x20u;
    static constexpr ::std::size_t kField_BHINLBDHKNE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBFA40u;
    static constexpr ::std::uintptr_t kRva_PKAIBJMBLDL = 0x16FBFAF0u;
    static constexpr ::std::uintptr_t kRva_CNLPCHMMGGG = 0x16FBFCC0u;
    static constexpr ::std::uintptr_t kRva_PHNPOOHFDKN = 0x16FBFD00u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x16FBFD40u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x16FBFDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPJAGIOHHCE_TypeDefinitionIndex = 81926u;
#pragma pack(push, 1)
class EPJAGIOHHCE : public ::Il2CppObject {
public:
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::Il2CppArray<::KAKADGHNMFK*>* DEJFOMGAFOI; // 0x18
    ::RPG::GameCore::ChimeraDuelTeamType AHJJPBGGOMK; // 0x20
    ::System::Int32 BHINLBDHKNE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJAGIOHHCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJAGIOHHCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKAIBJMBLDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKAIBJMBLDL { static constexpr ::std::uintptr_t rva = 0x16FBFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKAIBJMBLDL"; using Fn = Fn_PKAIBJMBLDL; };
    ::System::Void PKAIBJMBLDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJAGIOHHCE_PKAIBJMBLDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJAGIOHHCE_PKAIBJMBLDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNLPCHMMGGG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CNLPCHMMGGG { static constexpr ::std::uintptr_t rva = 0x16FBFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLPCHMMGGG"; using Fn = Fn_CNLPCHMMGGG; };
    ::System::Int32 CNLPCHMMGGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJAGIOHHCE_CNLPCHMMGGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJAGIOHHCE_CNLPCHMMGGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHNPOOHFDKN = ::Il2CppArray<::KAKADGHNMFK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PHNPOOHFDKN { static constexpr ::std::uintptr_t rva = 0x16FBFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHNPOOHFDKN"; using Fn = Fn_PHNPOOHFDKN; };
    ::Il2CppArray<::KAKADGHNMFK*>* PHNPOOHFDKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJAGIOHHCE_PHNPOOHFDKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::KAKADGHNMFK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJAGIOHHCE_PHNPOOHFDKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x16FBFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJAGIOHHCE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJAGIOHHCE_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x16FBFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJAGIOHHCE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJAGIOHHCE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPJAGIOHHCE) == 0x28, "EPJAGIOHHCE size mismatch");
static_assert(offsetof(EPJAGIOHHCE, FKINCGODJEP) == 0x10, "EPJAGIOHHCE.FKINCGODJEP offset mismatch");
static_assert(offsetof(EPJAGIOHHCE, DEJFOMGAFOI) == 0x18, "EPJAGIOHHCE.DEJFOMGAFOI offset mismatch");
static_assert(offsetof(EPJAGIOHHCE, AHJJPBGGOMK) == 0x20, "EPJAGIOHHCE.AHJJPBGGOMK offset mismatch");
static_assert(offsetof(EPJAGIOHHCE, BHINLBDHKNE) == 0x24, "EPJAGIOHHCE.BHINLBDHKNE offset mismatch");
UNITYSDK_DIAG_POP
