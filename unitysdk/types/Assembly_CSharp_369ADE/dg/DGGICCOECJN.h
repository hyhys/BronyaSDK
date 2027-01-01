#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGGICCOECJN_CTOR_OFFSET UNITYSDK_OFFSET(0x10360000)
#define DGGICCOECJN_OEJKNLKJCHP_OFFSET UNITYSDK_OFFSET(0x1035F360)
#define DGGICCOECJN_OBBAHBNIDEC_OFFSET UNITYSDK_OFFSET(0x1035F520)
#define DGGICCOECJN_KHGLPBDLMDP_OFFSET UNITYSDK_OFFSET(0x1035F580)
#define DGGICCOECJN_IGECFKBDNHK_OFFSET UNITYSDK_OFFSET(0x1035F5E0)
#define DGGICCOECJN_OLFCBKHEBJH_OFFSET UNITYSDK_OFFSET(0x1035FBC0)
#define DGGICCOECJN_OLFCBKHEBJH_OFFSET_2 UNITYSDK_OFFSET(0x1035FD50)
#define DGGICCOECJN_PJKNMPOCDDC_OFFSET UNITYSDK_OFFSET(0x1035FF70)

namespace offsets {
struct DGGICCOECJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65746u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHNABJHCFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10360000u;
    static constexpr ::std::uintptr_t kRva_OEJKNLKJCHP = 0x1035F360u;
    static constexpr ::std::uintptr_t kRva_OBBAHBNIDEC = 0x1035F520u;
    static constexpr ::std::uintptr_t kRva_KHGLPBDLMDP = 0x1035F580u;
    static constexpr ::std::uintptr_t kRva_IGECFKBDNHK = 0x1035F5E0u;
    static constexpr ::std::uintptr_t kRva_OLFCBKHEBJH = 0x1035FBC0u;
    static constexpr ::std::uintptr_t kRva_OLFCBKHEBJH_2 = 0x1035FD50u;
    static constexpr ::std::uintptr_t kRva_PJKNMPOCDDC = 0x1035FF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGGICCOECJN_TypeDefinitionIndex = 65746u;
#pragma pack(push, 1)
class DGGICCOECJN : public ::Il2CppObject {
public:
    using BGIDMEAKADF = ::DGGICCOECJN__BGIDMEAKADF;
    ::Il2CppDictionary<::RPG::GameCore::ChallengeGroupType, ::DGGICCOECJN__BGIDMEAKADF*>* DPHNABJHCFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10360000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEJKNLKJCHP = ::DGGICCOECJN__BGIDMEAKADF* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_OEJKNLKJCHP { static constexpr ::std::uintptr_t rva = 0x1035F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEJKNLKJCHP"; using Fn = Fn_OEJKNLKJCHP; };
    ::DGGICCOECJN__BGIDMEAKADF* OEJKNLKJCHP(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_OEJKNLKJCHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGGICCOECJN__BGIDMEAKADF* (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_OEJKNLKJCHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBBAHBNIDEC = ::System::Int32 (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_OBBAHBNIDEC { static constexpr ::std::uintptr_t rva = 0x1035F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBAHBNIDEC"; using Fn = Fn_OBBAHBNIDEC; };
    ::System::Int32 OBBAHBNIDEC(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_OBBAHBNIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_OBBAHBNIDEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGLPBDLMDP = ::System::Boolean (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_KHGLPBDLMDP { static constexpr ::std::uintptr_t rva = 0x1035F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGLPBDLMDP"; using Fn = Fn_KHGLPBDLMDP; };
    ::System::Boolean KHGLPBDLMDP(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_KHGLPBDLMDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_KHGLPBDLMDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGECFKBDNHK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IGECFKBDNHK { static constexpr ::std::uintptr_t rva = 0x1035F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGECFKBDNHK"; using Fn = Fn_IGECFKBDNHK; };
    ::System::Void IGECFKBDNHK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_IGECFKBDNHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_IGECFKBDNHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLFCBKHEBJH = ::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_OLFCBKHEBJH { static constexpr ::std::uintptr_t rva = 0x1035FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFCBKHEBJH"; using Fn = Fn_OLFCBKHEBJH; };
    ::System::Void OLFCBKHEBJH(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_OLFCBKHEBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_OLFCBKHEBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLFCBKHEBJH_2 = ::System::Void (*)(void*, ::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_OLFCBKHEBJH_2 { static constexpr ::std::uintptr_t rva = 0x1035FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFCBKHEBJH"; using Fn = Fn_OLFCBKHEBJH_2; };
    ::System::Void OLFCBKHEBJH_2(::CKCJOCJGHKC* a1, ::RPG::Client::ChallengeGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_OLFCBKHEBJH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_OLFCBKHEBJH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJKNMPOCDDC = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_PJKNMPOCDDC { static constexpr ::std::uintptr_t rva = 0x1035FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKNMPOCDDC"; using Fn = Fn_PJKNMPOCDDC; };
    ::System::Void PJKNMPOCDDC(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_PJKNMPOCDDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_PJKNMPOCDDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGGICCOECJN) == 0x18, "DGGICCOECJN size mismatch");
static_assert(offsetof(DGGICCOECJN, DPHNABJHCFI) == 0x10, "DGGICCOECJN.DPHNABJHCFI offset mismatch");
UNITYSDK_DIAG_POP
