#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"

#define KCEOAANLFGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A0F80)
#define KCEOAANLFGL_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0xC2A0FA0)
#define KCEOAANLFGL_EFIJDBHPINI_OFFSET UNITYSDK_OFFSET(0xC2A1200)
#define KCEOAANLFGL_JLGJOHBDFKO_OFFSET UNITYSDK_OFFSET(0xC2A1300)
#define KCEOAANLFGL_IDLEKLJHINH_OFFSET UNITYSDK_OFFSET(0xC2A1340)
#define KCEOAANLFGL_CECILEJDJNA_OFFSET UNITYSDK_OFFSET(0xC2A15D0)
#define KCEOAANLFGL_KGMDNELHODN_OFFSET UNITYSDK_OFFSET(0xC2A1390)
#define KCEOAANLFGL_FFBEGKBEJDK_OFFSET UNITYSDK_OFFSET(0xC2A1100)

namespace offsets {
struct KCEOAANLFGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63744u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLMFPDFOBAP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A0F80u;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0xC2A0FA0u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_EFIJDBHPINI = 0xC2A1200u;
    static constexpr int kSlot_EFIJDBHPINI = 7;
    static constexpr ::std::uintptr_t kRva_JLGJOHBDFKO = 0xC2A1300u;
    static constexpr int kSlot_JLGJOHBDFKO = 9;
    static constexpr ::std::uintptr_t kRva_IDLEKLJHINH = 0xC2A1340u;
    static constexpr int kSlot_IDLEKLJHINH = 10;
    static constexpr ::std::uintptr_t kRva_CECILEJDJNA = 0xC2A15D0u;
    static constexpr int kSlot_CECILEJDJNA = 14;
    static constexpr ::std::uintptr_t kRva_KGMDNELHODN = 0xC2A1390u;
    static constexpr ::std::uintptr_t kRva_FFBEGKBEJDK = 0xC2A1100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCEOAANLFGL_TypeDefinitionIndex = 63744u;
#pragma pack(push, 1)
class KCEOAANLFGL : public ::HDJIGMBHENE {
public:
    ::RPG::Client::TeamData* NLMFPDFOBAP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEOAANLFGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEOAANLFGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0xC2A0FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEOAANLFGL_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEOAANLFGL_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EFIJDBHPINI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFIJDBHPINI { static constexpr ::std::uintptr_t rva = 0xC2A1200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EFIJDBHPINI"; using Fn = Fn_EFIJDBHPINI; };
    ::System::Void EFIJDBHPINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEOAANLFGL_EFIJDBHPINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEOAANLFGL_EFIJDBHPINI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFIJDBHPINI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLGJOHBDFKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLGJOHBDFKO { static constexpr ::std::uintptr_t rva = 0xC2A1300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLGJOHBDFKO"; using Fn = Fn_JLGJOHBDFKO; };
    ::System::Boolean JLGJOHBDFKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEOAANLFGL_JLGJOHBDFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEOAANLFGL_JLGJOHBDFKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JLGJOHBDFKO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IDLEKLJHINH = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_IDLEKLJHINH { static constexpr ::std::uintptr_t rva = 0xC2A1340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IDLEKLJHINH"; using Fn = Fn_IDLEKLJHINH; };
    ::RPG::Client::TeamData* IDLEKLJHINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEOAANLFGL_IDLEKLJHINH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEOAANLFGL_IDLEKLJHINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TeamData* CallVirtual_IDLEKLJHINH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TeamData*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CECILEJDJNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CECILEJDJNA { static constexpr ::std::uintptr_t rva = 0xC2A15D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CECILEJDJNA"; using Fn = Fn_CECILEJDJNA; };
    ::System::Void CECILEJDJNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEOAANLFGL_CECILEJDJNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEOAANLFGL_CECILEJDJNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CECILEJDJNA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_KGMDNELHODN = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_KGMDNELHODN { static constexpr ::std::uintptr_t rva = 0xC2A1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGMDNELHODN"; using Fn = Fn_KGMDNELHODN; };
    ::RPG::Client::TeamData* KGMDNELHODN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEOAANLFGL_KGMDNELHODN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEOAANLFGL_KGMDNELHODN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFBEGKBEJDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFBEGKBEJDK { static constexpr ::std::uintptr_t rva = 0xC2A1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFBEGKBEJDK"; using Fn = Fn_FFBEGKBEJDK; };
    ::System::Void FFBEGKBEJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEOAANLFGL_FFBEGKBEJDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEOAANLFGL_FFBEGKBEJDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCEOAANLFGL) == 0x28, "KCEOAANLFGL size mismatch");
static_assert(offsetof(KCEOAANLFGL, NLMFPDFOBAP) == 0x20, "KCEOAANLFGL.NLMFPDFOBAP offset mismatch");
UNITYSDK_DIAG_POP
