#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NPLOEOLJEKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E98BA10)
#define NPLOEOLJEKI_MNHOCNCGOLJ_OFFSET UNITYSDK_OFFSET(0x1E98BA20)
#define NPLOEOLJEKI_IPFIBIFKLJB_OFFSET UNITYSDK_OFFSET(0x1E98BB00)
#define NPLOEOLJEKI_JHAJLBKIINL_OFFSET UNITYSDK_OFFSET(0x1E98BE00)
#define NPLOEOLJEKI_IFFMDKABCDC_OFFSET UNITYSDK_OFFSET(0x1E98BF30)
#define NPLOEOLJEKI_HNPANKDGIGH_OFFSET UNITYSDK_OFFSET(0x1E98C200)

namespace offsets {
struct NPLOEOLJEKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44156u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E98BA10u;
    static constexpr ::std::uintptr_t kRva_MNHOCNCGOLJ = 0x1E98BA20u;
    static constexpr ::std::uintptr_t kRva_IPFIBIFKLJB = 0x1E98BB00u;
    static constexpr ::std::uintptr_t kRva_JHAJLBKIINL = 0x1E98BE00u;
    static constexpr ::std::uintptr_t kRva_IFFMDKABCDC = 0x1E98BF30u;
    static constexpr ::std::uintptr_t kRva_HNPANKDGIGH = 0x1E98C200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPLOEOLJEKI_TypeDefinitionIndex = 44156u;
#pragma pack(push, 1)
class NPLOEOLJEKI : public ::HLFHMKMJNPK {
public:
    ::JPMKMMMGNJN* PDENFEFCAGN; // 0x18
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::JPMKMMMGNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E98BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::JPMKMMMGNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPLOEOLJEKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::JPMKMMMGNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPLOEOLJEKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNHOCNCGOLJ = ::ILILKFMOKEB* (*)(void*, ::System::Single, ::System::Boolean, ::DMANKEBECAE*, const ::MethodInfo*);
    struct Hook_MNHOCNCGOLJ { static constexpr ::std::uintptr_t rva = 0x1E98BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNHOCNCGOLJ"; using Fn = Fn_MNHOCNCGOLJ; };
    ::ILILKFMOKEB* MNHOCNCGOLJ(::System::Single a1, ::System::Boolean a2, ::DMANKEBECAE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPLOEOLJEKI_MNHOCNCGOLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILILKFMOKEB* (*)(void*, ::System::Single, ::System::Boolean, ::DMANKEBECAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPLOEOLJEKI_MNHOCNCGOLJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IPFIBIFKLJB = ::CCCBENCKELF* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IPFIBIFKLJB { static constexpr ::std::uintptr_t rva = 0x1E98BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFIBIFKLJB"; using Fn = Fn_IPFIBIFKLJB; };
    ::CCCBENCKELF* IPFIBIFKLJB(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPLOEOLJEKI_IPFIBIFKLJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCCBENCKELF* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPLOEOLJEKI_IPFIBIFKLJB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JHAJLBKIINL = ::AFOAMOJGBFC* (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup*, ::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction*>*, const ::MethodInfo*);
    struct Hook_JHAJLBKIINL { static constexpr ::std::uintptr_t rva = 0x1E98BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHAJLBKIINL"; using Fn = Fn_JHAJLBKIINL; };
    ::AFOAMOJGBFC* JHAJLBKIINL(::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup* a1, ::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPLOEOLJEKI_JHAJLBKIINL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFOAMOJGBFC* (*)(void*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup*, ::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroupAction*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPLOEOLJEKI_JHAJLBKIINL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFFMDKABCDC = ::HPCKCJDCNFM* (*)(void*, ::AFOAMOJGBFC*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFFMDKABCDC { static constexpr ::std::uintptr_t rva = 0x1E98BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFFMDKABCDC"; using Fn = Fn_IFFMDKABCDC; };
    ::HPCKCJDCNFM* IFFMDKABCDC(::AFOAMOJGBFC* a1, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPLOEOLJEKI_IFFMDKABCDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, ::AFOAMOJGBFC*, ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCell*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPLOEOLJEKI_IFFMDKABCDC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HNPANKDGIGH = ::HPCKCJDCNFM* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Vector3Int*, ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection, ::UnityEngine::Vector3Int*, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig*, const ::MethodInfo*);
    struct Hook_HNPANKDGIGH { static constexpr ::std::uintptr_t rva = 0x1E98C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPANKDGIGH"; using Fn = Fn_HNPANKDGIGH; };
    ::HPCKCJDCNFM* HNPANKDGIGH(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector3Int* a3, ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection a4, ::UnityEngine::Vector3Int* a5, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPLOEOLJEKI_HNPANKDGIGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCKCJDCNFM* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Vector3Int*, ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection, ::UnityEngine::Vector3Int*, ::RPG::Client::LittleGame::TimelineControlGameCharacterMovementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPLOEOLJEKI_HNPANKDGIGH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPLOEOLJEKI) == 0x28, "NPLOEOLJEKI size mismatch");
static_assert(offsetof(NPLOEOLJEKI, PDENFEFCAGN) == 0x18, "NPLOEOLJEKI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NPLOEOLJEKI, MBKIEFPKECG) == 0x20, "NPLOEOLJEKI.MBKIEFPKECG offset mismatch");
UNITYSDK_DIAG_POP
