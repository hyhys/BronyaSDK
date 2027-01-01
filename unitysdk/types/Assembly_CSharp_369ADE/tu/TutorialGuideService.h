#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xF797BF0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_CREATE_OFFSET UNITYSDK_OFFSET(0xF797BB0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_INIT_OFFSET UNITYSDK_OFFSET(0xF797C00)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF798290)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_GETGUIDECOLLECTION_OFFSET UNITYSDK_OFFSET(0xF798330)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_GETGUIDEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF798560)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_CREATEGUIDEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF7986A0)

namespace RPG::Client::Tutorial {
namespace offsets {
struct TutorialGuideService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83683u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GuideCollectionList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF797BF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF797BB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF797C00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF798290u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetGuideCollection = 0xF798330u;
    static constexpr ::std::uintptr_t kRva_GetGuideGroupData = 0xF798560u;
    static constexpr ::std::uintptr_t kRva_CreateGuideGroupData = 0xF7986A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideService_TypeDefinitionIndex = 83683u;
#pragma pack(push, 1)
class TutorialGuideService : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Tutorial::ITutorialGuideCollection*>* m_GuideCollectionList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF797BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Tutorial::TutorialGuideService* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF797BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Tutorial::TutorialGuideService* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF797C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF798290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetGuideCollection = ::RPG::Client::Tutorial::ITutorialGuideCollection* (*)(void*, ::AOCCEBGNPJA, const ::MethodInfo*);
    struct Hook_GetGuideCollection { static constexpr ::std::uintptr_t rva = 0xF798330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideCollection"; using Fn = Fn_GetGuideCollection; };
    ::RPG::Client::Tutorial::ITutorialGuideCollection* GetGuideCollection(::AOCCEBGNPJA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_GETGUIDECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::ITutorialGuideCollection* (*)(void*, ::AOCCEBGNPJA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_GETGUIDECOLLECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGuideGroupData = ::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(void*, ::AOCCEBGNPJA, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideGroupData { static constexpr ::std::uintptr_t rva = 0xF798560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideGroupData"; using Fn = Fn_GetGuideGroupData; };
    ::RPG::Client::Tutorial::TutorialGuideGroupData* GetGuideGroupData(::AOCCEBGNPJA a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_GETGUIDEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(void*, ::AOCCEBGNPJA, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_GETGUIDEGROUPDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateGuideGroupData = ::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(void*, ::AOCCEBGNPJA, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateGuideGroupData { static constexpr ::std::uintptr_t rva = 0xF7986A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGuideGroupData"; using Fn = Fn_CreateGuideGroupData; };
    ::RPG::Client::Tutorial::TutorialGuideGroupData* CreateGuideGroupData(::AOCCEBGNPJA a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_CREATEGUIDEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(void*, ::AOCCEBGNPJA, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESERVICE_CREATEGUIDEGROUPDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideService) == 0x18, "TutorialGuideService size mismatch");
static_assert(offsetof(TutorialGuideService, m_GuideCollectionList) == 0x10, "TutorialGuideService.m_GuideCollectionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Tutorial
