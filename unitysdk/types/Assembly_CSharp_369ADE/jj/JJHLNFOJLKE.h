#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJHLNFOJLKE_CTOR_OFFSET UNITYSDK_OFFSET(0xC111DC0)
#define JJHLNFOJLKE_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xC110FB0)
#define JJHLNFOJLKE_GDNLKLHOFFF_OFFSET UNITYSDK_OFFSET(0xC111670)
#define JJHLNFOJLKE_EGIKNNLEGMK_OFFSET UNITYSDK_OFFSET(0xC1118E0)
#define JJHLNFOJLKE_GDNLKLHOFFF_OFFSET_2 UNITYSDK_OFFSET(0xC111750)
#define JJHLNFOJLKE_EGIKNNLEGMK_OFFSET_2 UNITYSDK_OFFSET(0xC1119C0)
#define JJHLNFOJLKE_NDAHGBBIJJG_OFFSET UNITYSDK_OFFSET(0xC111AE0)
#define JJHLNFOJLKE_GGCBPBLEEKI_OFFSET UNITYSDK_OFFSET(0xC111C40)
#define JJHLNFOJLKE_FPNANILELJE_OFFSET UNITYSDK_OFFSET(0xC111B90)
#define JJHLNFOJLKE_OMKALAHPJAI_OFFSET UNITYSDK_OFFSET(0xC111D10)

namespace offsets {
struct JJHLNFOJLKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50618u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDBBMHJLPBI = 0x10u;
    static constexpr ::std::size_t kField_BCJFDOEAIBI = 0x18u;
    static constexpr ::std::size_t kField_DNGPKBHFGCN = 0x20u;
    static constexpr ::std::size_t kField_DLHFOGGKKFJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC111DC0u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xC110FB0u;
    static constexpr ::std::uintptr_t kRva_GDNLKLHOFFF = 0xC111670u;
    static constexpr ::std::uintptr_t kRva_EGIKNNLEGMK = 0xC1118E0u;
    static constexpr ::std::uintptr_t kRva_GDNLKLHOFFF_2 = 0xC111750u;
    static constexpr ::std::uintptr_t kRva_EGIKNNLEGMK_2 = 0xC1119C0u;
    static constexpr ::std::uintptr_t kRva_NDAHGBBIJJG = 0xC111AE0u;
    static constexpr ::std::uintptr_t kRva_GGCBPBLEEKI = 0xC111C40u;
    static constexpr ::std::uintptr_t kRva_FPNANILELJE = 0xC111B90u;
    static constexpr ::std::uintptr_t kRva_OMKALAHPJAI = 0xC111D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJHLNFOJLKE_TypeDefinitionIndex = 50618u;
#pragma pack(push, 1)
class JJHLNFOJLKE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::BodySize, ::RPGTools::Timeline::Story::AvatarStoryMoveRunData*>* IDBBMHJLPBI; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::BodySize, ::RPGTools::Timeline::Story::AvatarStoryMoveWalkData*>* BCJFDOEAIBI; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::NPCBodySize, ::RPGTools::Timeline::Story::NpcStoryMoveWalkData*>* DNGPKBHFGCN; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::NPCBodySize, ::RPGTools::Timeline::Story::NpcStoryMoveRunData*>* DLHFOGGKKFJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC111DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, ::RPGTools::Timeline::Story::CharacterStoryMoveMap*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xC110FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(::RPGTools::Timeline::Story::CharacterStoryMoveMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Story::CharacterStoryMoveMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDNLKLHOFFF = ::RPGTools::Timeline::Story::BaseStoryMoveWalkData* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GDNLKLHOFFF { static constexpr ::std::uintptr_t rva = 0xC111670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDNLKLHOFFF"; using Fn = Fn_GDNLKLHOFFF; };
    ::RPGTools::Timeline::Story::BaseStoryMoveWalkData* GDNLKLHOFFF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_GDNLKLHOFFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Story::BaseStoryMoveWalkData* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_GDNLKLHOFFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGIKNNLEGMK = ::RPGTools::Timeline::Story::BaseStoryMoveRunData* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EGIKNNLEGMK { static constexpr ::std::uintptr_t rva = 0xC1118E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGIKNNLEGMK"; using Fn = Fn_EGIKNNLEGMK; };
    ::RPGTools::Timeline::Story::BaseStoryMoveRunData* EGIKNNLEGMK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_EGIKNNLEGMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Story::BaseStoryMoveRunData* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_EGIKNNLEGMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDNLKLHOFFF_2 = ::RPGTools::Timeline::Story::BaseStoryMoveWalkData* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_GDNLKLHOFFF_2 { static constexpr ::std::uintptr_t rva = 0xC111750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDNLKLHOFFF"; using Fn = Fn_GDNLKLHOFFF_2; };
    ::RPGTools::Timeline::Story::BaseStoryMoveWalkData* GDNLKLHOFFF_2(::RPG::GameCore::BodySize a1, ::RPG::GameCore::NPCBodySize a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_GDNLKLHOFFF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Story::BaseStoryMoveWalkData* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_GDNLKLHOFFF_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGIKNNLEGMK_2 = ::RPGTools::Timeline::Story::BaseStoryMoveRunData* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_EGIKNNLEGMK_2 { static constexpr ::std::uintptr_t rva = 0xC1119C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGIKNNLEGMK"; using Fn = Fn_EGIKNNLEGMK_2; };
    ::RPGTools::Timeline::Story::BaseStoryMoveRunData* EGIKNNLEGMK_2(::RPG::GameCore::BodySize a1, ::RPG::GameCore::NPCBodySize a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_EGIKNNLEGMK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Story::BaseStoryMoveRunData* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_EGIKNNLEGMK_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDAHGBBIJJG = ::RPGTools::Timeline::Story::AvatarStoryMoveWalkData* (*)(void*, ::RPG::GameCore::BodySize, const ::MethodInfo*);
    struct Hook_NDAHGBBIJJG { static constexpr ::std::uintptr_t rva = 0xC111AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDAHGBBIJJG"; using Fn = Fn_NDAHGBBIJJG; };
    ::RPGTools::Timeline::Story::AvatarStoryMoveWalkData* NDAHGBBIJJG(::RPG::GameCore::BodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_NDAHGBBIJJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Story::AvatarStoryMoveWalkData* (*)(void*, ::RPG::GameCore::BodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_NDAHGBBIJJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGCBPBLEEKI = ::RPGTools::Timeline::Story::AvatarStoryMoveRunData* (*)(void*, ::RPG::GameCore::BodySize, const ::MethodInfo*);
    struct Hook_GGCBPBLEEKI { static constexpr ::std::uintptr_t rva = 0xC111C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCBPBLEEKI"; using Fn = Fn_GGCBPBLEEKI; };
    ::RPGTools::Timeline::Story::AvatarStoryMoveRunData* GGCBPBLEEKI(::RPG::GameCore::BodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_GGCBPBLEEKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Story::AvatarStoryMoveRunData* (*)(void*, ::RPG::GameCore::BodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_GGCBPBLEEKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPNANILELJE = ::RPGTools::Timeline::Story::NpcStoryMoveWalkData* (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_FPNANILELJE { static constexpr ::std::uintptr_t rva = 0xC111B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNANILELJE"; using Fn = Fn_FPNANILELJE; };
    ::RPGTools::Timeline::Story::NpcStoryMoveWalkData* FPNANILELJE(::RPG::GameCore::NPCBodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_FPNANILELJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Story::NpcStoryMoveWalkData* (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_FPNANILELJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMKALAHPJAI = ::RPGTools::Timeline::Story::NpcStoryMoveRunData* (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_OMKALAHPJAI { static constexpr ::std::uintptr_t rva = 0xC111D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMKALAHPJAI"; using Fn = Fn_OMKALAHPJAI; };
    ::RPGTools::Timeline::Story::NpcStoryMoveRunData* OMKALAHPJAI(::RPG::GameCore::NPCBodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHLNFOJLKE_OMKALAHPJAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Story::NpcStoryMoveRunData* (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHLNFOJLKE_OMKALAHPJAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJHLNFOJLKE) == 0x30, "JJHLNFOJLKE size mismatch");
static_assert(offsetof(JJHLNFOJLKE, IDBBMHJLPBI) == 0x10, "JJHLNFOJLKE.IDBBMHJLPBI offset mismatch");
static_assert(offsetof(JJHLNFOJLKE, BCJFDOEAIBI) == 0x18, "JJHLNFOJLKE.BCJFDOEAIBI offset mismatch");
static_assert(offsetof(JJHLNFOJLKE, DNGPKBHFGCN) == 0x20, "JJHLNFOJLKE.DNGPKBHFGCN offset mismatch");
static_assert(offsetof(JJHLNFOJLKE, DLHFOGGKKFJ) == 0x28, "JJHLNFOJLKE.DLHFOGGKKFJ offset mismatch");
UNITYSDK_DIAG_POP
