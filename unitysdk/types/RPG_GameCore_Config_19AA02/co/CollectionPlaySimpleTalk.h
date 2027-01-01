#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_COLLECTIONPLAYSIMPLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F699E60)
#define RPG_GAMECORE_COLLECTIONPLAYSIMPLETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F699E20)
#define RPG_GAMECORE_COLLECTIONPLAYSIMPLETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F699E70)

namespace RPG::GameCore {
namespace offsets {
struct CollectionPlaySimpleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21394u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkTemplate = 0x18u;
    static constexpr ::std::size_t kField_TalkSentenceIdList = 0x20u;
    static constexpr ::std::size_t kField_KeepDisplay = 0x28u;
    static constexpr ::std::size_t kField_BlackMask = 0x29u;
    static constexpr ::std::size_t kField_NeedFadeBlackMask = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F699E60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F699E20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F699E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectionPlaySimpleTalk_TypeDefinitionIndex = 21394u;
#pragma pack(push, 1)
class CollectionPlaySimpleTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::SimpleTalkInfo* TalkTemplate; // 0x18
    ::RPG::GameCore::DynamicStringList* TalkSentenceIdList; // 0x20
    ::System::Boolean KeepDisplay; // 0x28
    ::System::Boolean BlackMask; // 0x29
    ::System::Boolean NeedFadeBlackMask; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F699E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLECTIONPLAYSIMPLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLECTIONPLAYSIMPLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CollectionPlaySimpleTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F699E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CollectionPlaySimpleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLECTIONPLAYSIMPLETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CollectionPlaySimpleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLECTIONPLAYSIMPLETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CollectionPlaySimpleTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F699E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CollectionPlaySimpleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLECTIONPLAYSIMPLETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CollectionPlaySimpleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLECTIONPLAYSIMPLETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectionPlaySimpleTalk) == 0x30, "CollectionPlaySimpleTalk size mismatch");
static_assert(offsetof(CollectionPlaySimpleTalk, TalkTemplate) == 0x18, "CollectionPlaySimpleTalk.TalkTemplate offset mismatch");
static_assert(offsetof(CollectionPlaySimpleTalk, TalkSentenceIdList) == 0x20, "CollectionPlaySimpleTalk.TalkSentenceIdList offset mismatch");
static_assert(offsetof(CollectionPlaySimpleTalk, KeepDisplay) == 0x28, "CollectionPlaySimpleTalk.KeepDisplay offset mismatch");
static_assert(offsetof(CollectionPlaySimpleTalk, BlackMask) == 0x29, "CollectionPlaySimpleTalk.BlackMask offset mismatch");
static_assert(offsetof(CollectionPlaySimpleTalk, NeedFadeBlackMask) == 0x2A, "CollectionPlaySimpleTalk.NeedFadeBlackMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
