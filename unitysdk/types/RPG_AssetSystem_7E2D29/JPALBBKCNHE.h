#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"

#define JPALBBKCNHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E46F400)
#define JPALBBKCNHE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E46F410)
#define JPALBBKCNHE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E46F450)
#define JPALBBKCNHE_GKJANNLBOOH_OFFSET UNITYSDK_OFFSET(0x1E46F490)
#define JPALBBKCNHE_PIHIHEGGAHC_OFFSET UNITYSDK_OFFSET(0x1E46F530)
#define JPALBBKCNHE_PIHIHEGGAHC_OFFSET_2 UNITYSDK_OFFSET(0x1E46F5B0)

namespace offsets {
struct JPALBBKCNHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43035u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAAIABAMEAM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E46F400u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E46F410u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E46F450u;
    static constexpr ::std::uintptr_t kRva_GKJANNLBOOH = 0x1E46F490u;
    static constexpr ::std::uintptr_t kRva_PIHIHEGGAHC = 0x1E46F530u;
    static constexpr ::std::uintptr_t kRva_PIHIHEGGAHC_2 = 0x1E46F5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPALBBKCNHE_TypeDefinitionIndex = 43035u;
#pragma pack(push, 1)
class JPALBBKCNHE : public ::Il2CppObject {
public:
    ::RPG::Client::DesignDataMgr* FAAIABAMEAM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E46F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPALBBKCNHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPALBBKCNHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E46F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPALBBKCNHE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPALBBKCNHE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E46F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPALBBKCNHE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPALBBKCNHE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKJANNLBOOH = ::GIOCDNCMJPD* (*)(void*, const ::MethodInfo*);
    struct Hook_GKJANNLBOOH { static constexpr ::std::uintptr_t rva = 0x1E46F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKJANNLBOOH"; using Fn = Fn_GKJANNLBOOH; };
    ::GIOCDNCMJPD* GKJANNLBOOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPALBBKCNHE_GKJANNLBOOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIOCDNCMJPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPALBBKCNHE_GKJANNLBOOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIHIHEGGAHC = ::GIOCDNCMJPD* (*)(void*, ::System::String*, ::DIBNHEICGAF*, const ::MethodInfo*);
    struct Hook_PIHIHEGGAHC { static constexpr ::std::uintptr_t rva = 0x1E46F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHIHEGGAHC"; using Fn = Fn_PIHIHEGGAHC; };
    ::GIOCDNCMJPD* PIHIHEGGAHC(::System::String* a1, ::DIBNHEICGAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPALBBKCNHE_PIHIHEGGAHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIOCDNCMJPD* (*)(void*, ::System::String*, ::DIBNHEICGAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPALBBKCNHE_PIHIHEGGAHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PIHIHEGGAHC_2 = ::GIOCDNCMJPD* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::DIBNHEICGAF*, const ::MethodInfo*);
    struct Hook_PIHIHEGGAHC_2 { static constexpr ::std::uintptr_t rva = 0x1E46F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHIHEGGAHC"; using Fn = Fn_PIHIHEGGAHC_2; };
    ::GIOCDNCMJPD* PIHIHEGGAHC_2(::RPG::Client::DesignDataShortNameHash a1, ::DIBNHEICGAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPALBBKCNHE_PIHIHEGGAHC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIOCDNCMJPD* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::DIBNHEICGAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPALBBKCNHE_PIHIHEGGAHC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPALBBKCNHE) == 0x18, "JPALBBKCNHE size mismatch");
static_assert(offsetof(JPALBBKCNHE, FAAIABAMEAM) == 0x10, "JPALBBKCNHE.FAAIABAMEAM offset mismatch");
UNITYSDK_DIAG_POP
