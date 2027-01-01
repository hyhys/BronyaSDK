#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCHIKCDOAOO_KDPEDNKCMEB_OFFSET UNITYSDK_OFFSET(0xC8A9190)
#define MCHIKCDOAOO_IGKEIFOPGIE_OFFSET UNITYSDK_OFFSET(0xC8A9360)
#define MCHIKCDOAOO_ALJMMMPJABO_OFFSET UNITYSDK_OFFSET(0xC8A9980)
#define MCHIKCDOAOO_JFIEPNEJBEO_OFFSET UNITYSDK_OFFSET(0xC8A9A10)
#define MCHIKCDOAOO_BDFFIOOCKJG_OFFSET UNITYSDK_OFFSET(0xC8A9A80)
#define MCHIKCDOAOO_DIIFDCFLBND_OFFSET UNITYSDK_OFFSET(0xC8A9B10)

namespace offsets {
struct MCHIKCDOAOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58846u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB = 0xC8A9190u;
    static constexpr ::std::uintptr_t kRva_IGKEIFOPGIE = 0xC8A9360u;
    static constexpr ::std::uintptr_t kRva_ALJMMMPJABO = 0xC8A9980u;
    static constexpr ::std::uintptr_t kRva_JFIEPNEJBEO = 0xC8A9A10u;
    static constexpr ::std::uintptr_t kRva_BDFFIOOCKJG = 0xC8A9A80u;
    static constexpr ::std::uintptr_t kRva_DIIFDCFLBND = 0xC8A9B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCHIKCDOAOO_TypeDefinitionIndex = 58846u;
#pragma pack(push, 1)
class MCHIKCDOAOO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KDPEDNKCMEB = ::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB { static constexpr ::std::uintptr_t rva = 0xC8A9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB; };
    static ::System::Void KDPEDNKCMEB(::RPG::GameCore::LevelNPCInfoOverride* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHIKCDOAOO_KDPEDNKCMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHIKCDOAOO_KDPEDNKCMEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IGKEIFOPGIE = ::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_IGKEIFOPGIE { static constexpr ::std::uintptr_t rva = 0xC8A9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGKEIFOPGIE"; using Fn = Fn_IGKEIFOPGIE; };
    static ::System::Void IGKEIFOPGIE(::RPG::GameCore::LevelNPCInfoOverride* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHIKCDOAOO_IGKEIFOPGIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHIKCDOAOO_IGKEIFOPGIE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALJMMMPJABO = ::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_ALJMMMPJABO { static constexpr ::std::uintptr_t rva = 0xC8A9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJMMMPJABO"; using Fn = Fn_ALJMMMPJABO; };
    static ::System::Void ALJMMMPJABO(::RPG::GameCore::LevelNPCInfoOverride* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHIKCDOAOO_ALJMMMPJABO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHIKCDOAOO_ALJMMMPJABO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFIEPNEJBEO = ::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_JFIEPNEJBEO { static constexpr ::std::uintptr_t rva = 0xC8A9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFIEPNEJBEO"; using Fn = Fn_JFIEPNEJBEO; };
    static ::System::Void JFIEPNEJBEO(::RPG::GameCore::LevelNPCInfoOverride* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHIKCDOAOO_JFIEPNEJBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHIKCDOAOO_JFIEPNEJBEO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BDFFIOOCKJG = ::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_BDFFIOOCKJG { static constexpr ::std::uintptr_t rva = 0xC8A9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFFIOOCKJG"; using Fn = Fn_BDFFIOOCKJG; };
    static ::System::Void BDFFIOOCKJG(::RPG::GameCore::LevelNPCInfoOverride* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHIKCDOAOO_BDFFIOOCKJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelNPCInfoOverride*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHIKCDOAOO_BDFFIOOCKJG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DIIFDCFLBND = ::RPG::GameCore::LevelNPCInfoOverride* (*)(::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_DIIFDCFLBND { static constexpr ::std::uintptr_t rva = 0xC8A9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIFDCFLBND"; using Fn = Fn_DIIFDCFLBND; };
    static ::RPG::GameCore::LevelNPCInfoOverride* DIIFDCFLBND(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHIKCDOAOO_DIIFDCFLBND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCInfoOverride* (*)(::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHIKCDOAOO_DIIFDCFLBND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCHIKCDOAOO) == 0x10, "MCHIKCDOAOO size mismatch");
UNITYSDK_DIAG_POP
