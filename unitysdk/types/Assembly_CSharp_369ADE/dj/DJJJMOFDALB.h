#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DJJJMOFDALB_CTOR_OFFSET UNITYSDK_OFFSET(0x11028100)
#define DJJJMOFDALB_ADD_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x11027B50)
#define DJJJMOFDALB_REMOVE_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x11027BB0)
#define DJJJMOFDALB_NNBHBAAPNEI_OFFSET UNITYSDK_OFFSET(0x11027C10)
#define DJJJMOFDALB_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x11027DB0)
#define DJJJMOFDALB_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x11027EC0)
#define DJJJMOFDALB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x11027F50)
#define DJJJMOFDALB_PJIEAONEBJP_OFFSET UNITYSDK_OFFSET(0x11028010)

namespace offsets {
struct DJJJMOFDALB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58296u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x10u;
    static constexpr ::std::size_t kField_OnChanged = 0x18u;
    static constexpr ::std::size_t kField_IGAMHKCHEHK = 0x20u;
    static constexpr ::std::size_t kField_FJMFKJEIOIO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11028100u;
    static constexpr ::std::uintptr_t kRva_add_OnChanged = 0x11027B50u;
    static constexpr ::std::uintptr_t kRva_remove_OnChanged = 0x11027BB0u;
    static constexpr ::std::uintptr_t kRva_NNBHBAAPNEI = 0x11027C10u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x11027DB0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x11027EC0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x11027F50u;
    static constexpr ::std::uintptr_t kRva_PJIEAONEBJP = 0x11028010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJJJMOFDALB_TypeDefinitionIndex = 58296u;
#pragma pack(push, 1)
class DJJJMOFDALB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint>* MEEPDDMNLCH; // 0x10
    ::System::Action* OnChanged; // 0x18
    ::RPG::GameCore::FixPoint IGAMHKCHEHK; // 0x20
    ::System::Boolean FJMFKJEIOIO; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11028100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJMOFDALB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJMOFDALB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChanged { static constexpr ::std::uintptr_t rva = 0x11027B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnChanged"; using Fn = Fn_add_OnChanged; };
    ::System::Void add_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJMOFDALB_ADD_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJMOFDALB_ADD_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChanged { static constexpr ::std::uintptr_t rva = 0x11027BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnChanged"; using Fn = Fn_remove_OnChanged; };
    ::System::Void remove_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJMOFDALB_REMOVE_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJMOFDALB_REMOVE_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNBHBAAPNEI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_NNBHBAAPNEI { static constexpr ::std::uintptr_t rva = 0x11027C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBHBAAPNEI"; using Fn = Fn_NNBHBAAPNEI; };
    ::RPG::GameCore::FixPoint NNBHBAAPNEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJMOFDALB_NNBHBAAPNEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJMOFDALB_NNBHBAAPNEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x11027DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::RPG::GameCore::StringHash a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJMOFDALB_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJMOFDALB_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x11027EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJMOFDALB_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJMOFDALB_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x11027F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJMOFDALB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJMOFDALB_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJIEAONEBJP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PJIEAONEBJP { static constexpr ::std::uintptr_t rva = 0x11028010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJIEAONEBJP"; using Fn = Fn_PJIEAONEBJP; };
    ::System::Boolean PJIEAONEBJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJMOFDALB_PJIEAONEBJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJMOFDALB_PJIEAONEBJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJJJMOFDALB) == 0x30, "DJJJMOFDALB size mismatch");
static_assert(offsetof(DJJJMOFDALB, MEEPDDMNLCH) == 0x10, "DJJJMOFDALB.MEEPDDMNLCH offset mismatch");
static_assert(offsetof(DJJJMOFDALB, OnChanged) == 0x18, "DJJJMOFDALB.OnChanged offset mismatch");
static_assert(offsetof(DJJJMOFDALB, IGAMHKCHEHK) == 0x20, "DJJJMOFDALB.IGAMHKCHEHK offset mismatch");
static_assert(offsetof(DJJJMOFDALB, FJMFKJEIOIO) == 0x28, "DJJJMOFDALB.FJMFKJEIOIO offset mismatch");
UNITYSDK_DIAG_POP
