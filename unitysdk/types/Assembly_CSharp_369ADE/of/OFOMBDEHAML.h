#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFOMBDEHAML_CTOR_OFFSET UNITYSDK_OFFSET(0xCF2CBD0)
#define OFOMBDEHAML_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF2C480)
#define OFOMBDEHAML_JPEOHDAJCAM_OFFSET UNITYSDK_OFFSET(0xCF2C4D0)
#define OFOMBDEHAML_BIECELLIJOO_OFFSET UNITYSDK_OFFSET(0xCF2C620)
#define OFOMBDEHAML_FMOJEOBDGLE_OFFSET UNITYSDK_OFFSET(0xCF2C990)
#define OFOMBDEHAML_CHMNPFPGOHI_OFFSET UNITYSDK_OFFSET(0xCF2CA50)
#define OFOMBDEHAML_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCF2CAE0)

namespace offsets {
struct OFOMBDEHAML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64435u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIMGEEGJBOK = 0x10u;
    static constexpr ::std::size_t kField_BEGDKHKENMF = 0x18u;
    static constexpr ::std::size_t kField_PGNFCGAOBOH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF2CBD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCF2C480u;
    static constexpr ::std::uintptr_t kRva_JPEOHDAJCAM = 0xCF2C4D0u;
    static constexpr ::std::uintptr_t kRva_BIECELLIJOO = 0xCF2C620u;
    static constexpr ::std::uintptr_t kRva_FMOJEOBDGLE = 0xCF2C990u;
    static constexpr ::std::uintptr_t kRva_CHMNPFPGOHI = 0xCF2CA50u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCF2CAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFOMBDEHAML_TypeDefinitionIndex = 64435u;
#pragma pack(push, 1)
class OFOMBDEHAML : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ParkourGameTalkEventInfo*>* MIMGEEGJBOK; // 0x10
    ::RPG::Client::BaseGameFlow* BEGDKHKENMF; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ParkourGame::MonoParkourTalkEvent*>* PGNFCGAOBOH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF2CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFOMBDEHAML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFOMBDEHAML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCF2C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFOMBDEHAML_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFOMBDEHAML_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPEOHDAJCAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPEOHDAJCAM { static constexpr ::std::uintptr_t rva = 0xCF2C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEOHDAJCAM"; using Fn = Fn_JPEOHDAJCAM; };
    ::System::Void JPEOHDAJCAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFOMBDEHAML_JPEOHDAJCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFOMBDEHAML_JPEOHDAJCAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIECELLIJOO = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BIECELLIJOO { static constexpr ::std::uintptr_t rva = 0xCF2C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIECELLIJOO"; using Fn = Fn_BIECELLIJOO; };
    ::System::Void BIECELLIJOO(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFOMBDEHAML_BIECELLIJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFOMBDEHAML_BIECELLIJOO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FMOJEOBDGLE = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ParkourGame::MonoParkourTalkEvent*, const ::MethodInfo*);
    struct Hook_FMOJEOBDGLE { static constexpr ::std::uintptr_t rva = 0xCF2C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOJEOBDGLE"; using Fn = Fn_FMOJEOBDGLE; };
    ::System::Void FMOJEOBDGLE(::System::UInt32 a1, ::RPG::Client::ParkourGame::MonoParkourTalkEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFOMBDEHAML_FMOJEOBDGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ParkourGame::MonoParkourTalkEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFOMBDEHAML_FMOJEOBDGLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHMNPFPGOHI = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ParkourGame::MonoParkourTalkEvent*, const ::MethodInfo*);
    struct Hook_CHMNPFPGOHI { static constexpr ::std::uintptr_t rva = 0xCF2CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMNPFPGOHI"; using Fn = Fn_CHMNPFPGOHI; };
    ::System::Void CHMNPFPGOHI(::System::UInt32 a1, ::RPG::Client::ParkourGame::MonoParkourTalkEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFOMBDEHAML_CHMNPFPGOHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::ParkourGame::MonoParkourTalkEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFOMBDEHAML_CHMNPFPGOHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCF2CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFOMBDEHAML_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFOMBDEHAML_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFOMBDEHAML) == 0x28, "OFOMBDEHAML size mismatch");
static_assert(offsetof(OFOMBDEHAML, MIMGEEGJBOK) == 0x10, "OFOMBDEHAML.MIMGEEGJBOK offset mismatch");
static_assert(offsetof(OFOMBDEHAML, BEGDKHKENMF) == 0x18, "OFOMBDEHAML.BEGDKHKENMF offset mismatch");
static_assert(offsetof(OFOMBDEHAML, PGNFCGAOBOH) == 0x20, "OFOMBDEHAML.PGNFCGAOBOH offset mismatch");
UNITYSDK_DIAG_POP
