#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/un/UnitStatus.h"

#define LMIHOJAOELB_CTOR_OFFSET UNITYSDK_OFFSET(0xC792190)
#define LMIHOJAOELB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC791DF0)
#define LMIHOJAOELB_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC791E40)
#define LMIHOJAOELB_AMAHNKJPOBM_OFFSET UNITYSDK_OFFSET(0xC791E80)
#define LMIHOJAOELB_DHJBFGBPDLA_OFFSET UNITYSDK_OFFSET(0xC791F90)
#define LMIHOJAOELB_JBENBABCOGB_OFFSET UNITYSDK_OFFSET(0xC7920A0)
#define LMIHOJAOELB_GAIKIHDIOBM_OFFSET UNITYSDK_OFFSET(0xC7920B0)

namespace offsets {
struct LMIHOJAOELB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59915u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIJMALNHDOG = 0x18u;
    static constexpr ::std::size_t kField_HDMPDMAPKJP = 0x20u;
    static constexpr ::std::size_t kField_CPPNFCBEJLK = 0x28u;
    static constexpr ::std::size_t kField_KIBOPOOCEPL = 0x2Cu;
    static constexpr ::std::size_t kField_COFDOHGGLCG = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC792190u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC791DF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC791E40u;
    static constexpr ::std::uintptr_t kRva_AMAHNKJPOBM = 0xC791E80u;
    static constexpr ::std::uintptr_t kRva_DHJBFGBPDLA = 0xC791F90u;
    static constexpr ::std::uintptr_t kRva_JBENBABCOGB = 0xC7920A0u;
    static constexpr ::std::uintptr_t kRva_GAIKIHDIOBM = 0xC7920B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMIHOJAOELB_TypeDefinitionIndex = 59915u;
#pragma pack(push, 1)
class LMIHOJAOELB : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppObject* JIJMALNHDOG; // 0x18
    ::Il2CppObject* HDMPDMAPKJP; // 0x20
    ::RPG::GameCore::UnitStatus CPPNFCBEJLK; // 0x28
    ::System::Boolean KIBOPOOCEPL; // 0x2C
    ::System::Boolean COFDOHGGLCG; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC792190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHOJAOELB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHOJAOELB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC791DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHOJAOELB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHOJAOELB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC791E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHOJAOELB_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHOJAOELB_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMAHNKJPOBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMAHNKJPOBM { static constexpr ::std::uintptr_t rva = 0xC791E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMAHNKJPOBM"; using Fn = Fn_AMAHNKJPOBM; };
    ::System::Void AMAHNKJPOBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHOJAOELB_AMAHNKJPOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHOJAOELB_AMAHNKJPOBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHJBFGBPDLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHJBFGBPDLA { static constexpr ::std::uintptr_t rva = 0xC791F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHJBFGBPDLA"; using Fn = Fn_DHJBFGBPDLA; };
    ::System::Void DHJBFGBPDLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHOJAOELB_DHJBFGBPDLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHOJAOELB_DHJBFGBPDLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBENBABCOGB = ::RPG::GameCore::UnitStatus (*)(void*, const ::MethodInfo*);
    struct Hook_JBENBABCOGB { static constexpr ::std::uintptr_t rva = 0xC7920A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBENBABCOGB"; using Fn = Fn_JBENBABCOGB; };
    ::RPG::GameCore::UnitStatus JBENBABCOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHOJAOELB_JBENBABCOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UnitStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHOJAOELB_JBENBABCOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAIKIHDIOBM = ::System::Void (*)(void*, ::RPG::GameCore::UnitStatus, const ::MethodInfo*);
    struct Hook_GAIKIHDIOBM { static constexpr ::std::uintptr_t rva = 0xC7920B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAIKIHDIOBM"; using Fn = Fn_GAIKIHDIOBM; };
    ::System::Void GAIKIHDIOBM(::RPG::GameCore::UnitStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHOJAOELB_GAIKIHDIOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UnitStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHOJAOELB_GAIKIHDIOBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMIHOJAOELB) == 0x30, "LMIHOJAOELB size mismatch");
static_assert(offsetof(LMIHOJAOELB, JIJMALNHDOG) == 0x18, "LMIHOJAOELB.JIJMALNHDOG offset mismatch");
static_assert(offsetof(LMIHOJAOELB, HDMPDMAPKJP) == 0x20, "LMIHOJAOELB.HDMPDMAPKJP offset mismatch");
static_assert(offsetof(LMIHOJAOELB, CPPNFCBEJLK) == 0x28, "LMIHOJAOELB.CPPNFCBEJLK offset mismatch");
static_assert(offsetof(LMIHOJAOELB, KIBOPOOCEPL) == 0x2C, "LMIHOJAOELB.KIBOPOOCEPL offset mismatch");
static_assert(offsetof(LMIHOJAOELB, COFDOHGGLCG) == 0x2D, "LMIHOJAOELB.COFDOHGGLCG offset mismatch");
UNITYSDK_DIAG_POP
