#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FindChestMarkConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define IMIIIFGHJAK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE8DF10)
#define IMIIIFGHJAK_MGOGPIGEHOF_OFFSET UNITYSDK_OFFSET(0xBE8DE40)
#define IMIIIFGHJAK_PPLOEFLAGIB_OFFSET UNITYSDK_OFFSET(0xBE8DE90)
#define IMIIIFGHJAK_HFCCEJKEPJM_OFFSET UNITYSDK_OFFSET(0xBE8E0F0)
#define IMIIIFGHJAK_KCJBMAHMBCG_OFFSET UNITYSDK_OFFSET(0xBE8E140)
#define IMIIIFGHJAK_CHEMIHDIDMI_OFFSET UNITYSDK_OFFSET(0xBE8E1C0)
#define IMIIIFGHJAK_BOBBMNIMKCA_OFFSET UNITYSDK_OFFSET(0xBE8E340)
#define IMIIIFGHJAK_BJKMIPIOPNM_OFFSET UNITYSDK_OFFSET(0xBE8E4A0)

namespace offsets {
struct IMIIIFGHJAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66838u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDHJLHKFKHN = 0x10u;
    static constexpr ::std::size_t kField_ADFHICILFOA = 0x18u;
    static constexpr ::std::size_t kField_KKKADHHBMLD = 0x20u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE8DF10u;
    static constexpr ::std::uintptr_t kRva_MGOGPIGEHOF = 0xBE8DE40u;
    static constexpr ::std::uintptr_t kRva_PPLOEFLAGIB = 0xBE8DE90u;
    static constexpr ::std::uintptr_t kRva_HFCCEJKEPJM = 0xBE8E0F0u;
    static constexpr int kSlot_HFCCEJKEPJM = 4;
    static constexpr ::std::uintptr_t kRva_KCJBMAHMBCG = 0xBE8E140u;
    static constexpr int kSlot_KCJBMAHMBCG = 5;
    static constexpr ::std::uintptr_t kRva_CHEMIHDIDMI = 0xBE8E1C0u;
    static constexpr int kSlot_CHEMIHDIDMI = 6;
    static constexpr ::std::uintptr_t kRva_BOBBMNIMKCA = 0xBE8E340u;
    static constexpr int kSlot_BOBBMNIMKCA = 7;
    static constexpr ::std::uintptr_t kRva_BJKMIPIOPNM = 0xBE8E4A0u;
    static constexpr int kSlot_BJKMIPIOPNM = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMIIIFGHJAK_TypeDefinitionIndex = 66838u;
#pragma pack(push, 1)
class IMIIIFGHJAK : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelPropInfo* JDHJLHKFKHN; // 0x10
    ::RPG::Client::NavMap::ICartographer* ADFHICILFOA; // 0x18
    ::RPG::Client::MapDef* KKKADHHBMLD; // 0x20
    ::System::UInt32 PEEFHNHDBMF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32, ::RPG::GameCore::LevelPropInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE8DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDef* a1, ::System::UInt32 a2, ::RPG::GameCore::LevelPropInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIIIFGHJAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32, ::RPG::GameCore::LevelPropInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIIIFGHJAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MGOGPIGEHOF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MGOGPIGEHOF { static constexpr ::std::uintptr_t rva = 0xBE8DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGOGPIGEHOF"; using Fn = Fn_MGOGPIGEHOF; };
    ::System::UInt32 MGOGPIGEHOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIIIFGHJAK_MGOGPIGEHOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIIIFGHJAK_MGOGPIGEHOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPLOEFLAGIB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PPLOEFLAGIB { static constexpr ::std::uintptr_t rva = 0xBE8DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPLOEFLAGIB"; using Fn = Fn_PPLOEFLAGIB; };
    ::System::UInt32 PPLOEFLAGIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIIIFGHJAK_PPLOEFLAGIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIIIFGHJAK_PPLOEFLAGIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFCCEJKEPJM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HFCCEJKEPJM { static constexpr ::std::uintptr_t rva = 0xBE8E0F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HFCCEJKEPJM"; using Fn = Fn_HFCCEJKEPJM; };
    ::System::UInt32 HFCCEJKEPJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIIIFGHJAK_HFCCEJKEPJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIIIFGHJAK_HFCCEJKEPJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HFCCEJKEPJM() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KCJBMAHMBCG = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_KCJBMAHMBCG { static constexpr ::std::uintptr_t rva = 0xBE8E140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KCJBMAHMBCG"; using Fn = Fn_KCJBMAHMBCG; };
    ::RPG::MVector3 KCJBMAHMBCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIIIFGHJAK_KCJBMAHMBCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIIIFGHJAK_KCJBMAHMBCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_KCJBMAHMBCG() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CHEMIHDIDMI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHEMIHDIDMI { static constexpr ::std::uintptr_t rva = 0xBE8E1C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CHEMIHDIDMI"; using Fn = Fn_CHEMIHDIDMI; };
    ::System::Boolean CHEMIHDIDMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIIIFGHJAK_CHEMIHDIDMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIIIFGHJAK_CHEMIHDIDMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CHEMIHDIDMI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BOBBMNIMKCA = ::RPG::Client::FindChestMarkConfig (*)(void*, const ::MethodInfo*);
    struct Hook_BOBBMNIMKCA { static constexpr ::std::uintptr_t rva = 0xBE8E340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BOBBMNIMKCA"; using Fn = Fn_BOBBMNIMKCA; };
    ::RPG::Client::FindChestMarkConfig BOBBMNIMKCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIIIFGHJAK_BOBBMNIMKCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FindChestMarkConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIIIFGHJAK_BOBBMNIMKCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FindChestMarkConfig CallVirtual_BOBBMNIMKCA() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FindChestMarkConfig>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJKMIPIOPNM = ::RPG::Client::NavMap::ICartographer* (*)(void*, const ::MethodInfo*);
    struct Hook_BJKMIPIOPNM { static constexpr ::std::uintptr_t rva = 0xBE8E4A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BJKMIPIOPNM"; using Fn = Fn_BJKMIPIOPNM; };
    ::RPG::Client::NavMap::ICartographer* BJKMIPIOPNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIIIFGHJAK_BJKMIPIOPNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartographer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIIIFGHJAK_BJKMIPIOPNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::ICartographer* CallVirtual_BJKMIPIOPNM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::ICartographer*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMIIIFGHJAK) == 0x30, "IMIIIFGHJAK size mismatch");
static_assert(offsetof(IMIIIFGHJAK, JDHJLHKFKHN) == 0x10, "IMIIIFGHJAK.JDHJLHKFKHN offset mismatch");
static_assert(offsetof(IMIIIFGHJAK, ADFHICILFOA) == 0x18, "IMIIIFGHJAK.ADFHICILFOA offset mismatch");
static_assert(offsetof(IMIIIFGHJAK, KKKADHHBMLD) == 0x20, "IMIIIFGHJAK.KKKADHHBMLD offset mismatch");
static_assert(offsetof(IMIIIFGHJAK, PEEFHNHDBMF) == 0x28, "IMIIIFGHJAK.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
