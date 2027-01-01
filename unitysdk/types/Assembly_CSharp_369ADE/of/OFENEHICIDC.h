#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFENEHICIDC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF19C90)
#define OFENEHICIDC_DJMDKDKBHDM_OFFSET UNITYSDK_OFFSET(0xCF19340)
#define OFENEHICIDC_LBHIGGIECDK_OFFSET UNITYSDK_OFFSET(0xCF19940)
#define OFENEHICIDC_COOIIMOPJAC_OFFSET UNITYSDK_OFFSET(0xCF19AB0)
#define OFENEHICIDC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF19DB0)
#define OFENEHICIDC_FHBANFEMAOC_OFFSET UNITYSDK_OFFSET(0xCF19640)

namespace offsets {
struct OFENEHICIDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63117u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOLHGLKFGAO = 0x10u;
    static constexpr ::std::size_t kField_NNLFEPDDPNH = 0x18u;
    static constexpr ::std::size_t kField_MJKJCCNJACA = 0x20u;
    static constexpr ::std::size_t kField_IOGKKFKMOBF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF19C90u;
    static constexpr ::std::uintptr_t kRva_DJMDKDKBHDM = 0xCF19340u;
    static constexpr ::std::uintptr_t kRva_LBHIGGIECDK = 0xCF19940u;
    static constexpr ::std::uintptr_t kRva_COOIIMOPJAC = 0xCF19AB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF19DB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FHBANFEMAOC = 0xCF19640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFENEHICIDC_TypeDefinitionIndex = 63117u;
#pragma pack(push, 1)
class OFENEHICIDC : public ::Il2CppObject {
public:
    ::System::String* HOLHGLKFGAO; // 0x10
    ::Il2CppObject* NNLFEPDDPNH; // 0x18
    ::RPG::Client::MapDef* MJKJCCNJACA; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::LevelGraph*, ::RPG::GameCore::ShowHintEffect*>* IOGKKFKMOBF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF19C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFENEHICIDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFENEHICIDC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJMDKDKBHDM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::LevelGraph*, ::RPG::GameCore::ShowHintEffect*, const ::MethodInfo*);
    struct Hook_DJMDKDKBHDM { static constexpr ::std::uintptr_t rva = 0xCF19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMDKDKBHDM"; using Fn = Fn_DJMDKDKBHDM; };
    ::System::Void DJMDKDKBHDM(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::LevelGraph* a3, ::RPG::GameCore::ShowHintEffect* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFENEHICIDC_DJMDKDKBHDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::LevelGraph*, ::RPG::GameCore::ShowHintEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFENEHICIDC_DJMDKDKBHDM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LBHIGGIECDK = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraph*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBHIGGIECDK { static constexpr ::std::uintptr_t rva = 0xCF19940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBHIGGIECDK"; using Fn = Fn_LBHIGGIECDK; };
    ::System::Void LBHIGGIECDK(::RPG::GameCore::LevelGraph* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFENEHICIDC_LBHIGGIECDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraph*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFENEHICIDC_LBHIGGIECDK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_COOIIMOPJAC = ::RPG::GameCore::ShowHintEffect* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_COOIIMOPJAC { static constexpr ::std::uintptr_t rva = 0xCF19AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOIIMOPJAC"; using Fn = Fn_COOIIMOPJAC; };
    ::RPG::GameCore::ShowHintEffect* COOIIMOPJAC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFENEHICIDC_COOIIMOPJAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ShowHintEffect* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFENEHICIDC_COOIIMOPJAC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF19DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFENEHICIDC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFENEHICIDC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHBANFEMAOC = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHBANFEMAOC { static constexpr ::std::uintptr_t rva = 0xCF19640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBANFEMAOC"; using Fn = Fn_FHBANFEMAOC; };
    ::System::Void FHBANFEMAOC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFENEHICIDC_FHBANFEMAOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFENEHICIDC_FHBANFEMAOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFENEHICIDC) == 0x30, "OFENEHICIDC size mismatch");
static_assert(offsetof(OFENEHICIDC, HOLHGLKFGAO) == 0x10, "OFENEHICIDC.HOLHGLKFGAO offset mismatch");
static_assert(offsetof(OFENEHICIDC, NNLFEPDDPNH) == 0x18, "OFENEHICIDC.NNLFEPDDPNH offset mismatch");
static_assert(offsetof(OFENEHICIDC, MJKJCCNJACA) == 0x20, "OFENEHICIDC.MJKJCCNJACA offset mismatch");
static_assert(offsetof(OFENEHICIDC, IOGKKFKMOBF) == 0x28, "OFENEHICIDC.IOGKKFKMOBF offset mismatch");
UNITYSDK_DIAG_POP
