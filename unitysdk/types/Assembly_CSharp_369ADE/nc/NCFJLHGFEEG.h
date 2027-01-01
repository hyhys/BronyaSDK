#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCFJLHGFEEG_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7D610)
#define NCFJLHGFEEG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB7D660)
#define NCFJLHGFEEG_DLDLECIEDGC_OFFSET UNITYSDK_OFFSET(0xCB7E9F0)
#define NCFJLHGFEEG_HHPBALCFKBL_OFFSET UNITYSDK_OFFSET(0xCB7EE90)
#define NCFJLHGFEEG_FAOOEEJAJCA_OFFSET UNITYSDK_OFFSET(0xCB7EAB0)
#define NCFJLHGFEEG_GEFGFEPCDKA_OFFSET UNITYSDK_OFFSET(0xCB7ED20)
#define NCFJLHGFEEG_BPLKGMKEMAK_OFFSET UNITYSDK_OFFSET(0xCB7EB50)

namespace offsets {
struct NCFJLHGFEEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57113u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMELBHKBMCD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7D610u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB7D660u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DLDLECIEDGC = 0xCB7E9F0u;
    static constexpr ::std::uintptr_t kRva_HHPBALCFKBL = 0xCB7EE90u;
    static constexpr ::std::uintptr_t kRva_FAOOEEJAJCA = 0xCB7EAB0u;
    static constexpr ::std::uintptr_t kRva_GEFGFEPCDKA = 0xCB7ED20u;
    static constexpr ::std::uintptr_t kRva_BPLKGMKEMAK = 0xCB7EB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCFJLHGFEEG_TypeDefinitionIndex = 57113u;
#pragma pack(push, 1)
class NCFJLHGFEEG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::GameCore::MazeBuffData*>* OMELBHKBMCD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddMazeBuffBinding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddMazeBuffBinding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFJLHGFEEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddMazeBuffBinding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFJLHGFEEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB7D660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFJLHGFEEG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFJLHGFEEG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DLDLECIEDGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLDLECIEDGC { static constexpr ::std::uintptr_t rva = 0xCB7E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDLECIEDGC"; using Fn = Fn_DLDLECIEDGC; };
    ::System::Void DLDLECIEDGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFJLHGFEEG_DLDLECIEDGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFJLHGFEEG_DLDLECIEDGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHPBALCFKBL = ::System::Int32 (*)(void*, ::RPG::GameCore::MazeBuffData*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*);
    struct Hook_HHPBALCFKBL { static constexpr ::std::uintptr_t rva = 0xCB7EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPBALCFKBL"; using Fn = Fn_HHPBALCFKBL; };
    ::System::Int32 HHPBALCFKBL(::RPG::GameCore::MazeBuffData* a1, ::RPG::GameCore::MazeBuffData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFJLHGFEEG_HHPBALCFKBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::MazeBuffData*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFJLHGFEEG_HHPBALCFKBL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FAOOEEJAJCA = ::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffInBattleBindingType, const ::MethodInfo*);
    struct Hook_FAOOEEJAJCA { static constexpr ::std::uintptr_t rva = 0xCB7EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAOOEEJAJCA"; using Fn = Fn_FAOOEEJAJCA; };
    ::System::Boolean FAOOEEJAJCA(::RPG::GameCore::MazeBuffInBattleBindingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFJLHGFEEG_FAOOEEJAJCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffInBattleBindingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFJLHGFEEG_FAOOEEJAJCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEFGFEPCDKA = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEFGFEPCDKA { static constexpr ::std::uintptr_t rva = 0xCB7ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFGFEPCDKA"; using Fn = Fn_GEFGFEPCDKA; };
    ::RPG::GameCore::GameEntity* GEFGFEPCDKA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFJLHGFEEG_GEFGFEPCDKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFJLHGFEEG_GEFGFEPCDKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLKGMKEMAK = ::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*);
    struct Hook_BPLKGMKEMAK { static constexpr ::std::uintptr_t rva = 0xCB7EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLKGMKEMAK"; using Fn = Fn_BPLKGMKEMAK; };
    ::RPG::GameCore::GameEntityList* BPLKGMKEMAK(::RPG::GameCore::MazeBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFJLHGFEEG_BPLKGMKEMAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFJLHGFEEG_BPLKGMKEMAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCFJLHGFEEG) == 0x30, "NCFJLHGFEEG size mismatch");
static_assert(offsetof(NCFJLHGFEEG, OMELBHKBMCD) == 0x28, "NCFJLHGFEEG.OMELBHKBMCD offset mismatch");
UNITYSDK_DIAG_POP
