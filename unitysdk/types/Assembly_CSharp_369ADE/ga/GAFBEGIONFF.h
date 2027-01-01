#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAFBEGIONFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1736CBA0)
#define GAFBEGIONFF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1736CAF0)
#define GAFBEGIONFF_OJOBNEBJCIN_OFFSET UNITYSDK_OFFSET(0x1736CC20)
#define GAFBEGIONFF_GBFJJGLCPHC_OFFSET UNITYSDK_OFFSET(0x1736CC80)
#define GAFBEGIONFF_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1736D000)
#define GAFBEGIONFF_DGFLBMMMMME_OFFSET UNITYSDK_OFFSET(0x1736CCF0)
#define GAFBEGIONFF_BKEMADNDEEF_OFFSET UNITYSDK_OFFSET(0x1736CE80)

namespace offsets {
struct GAFBEGIONFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66870u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGFHGDKJAID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736CBA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1736CAF0u;
    static constexpr ::std::uintptr_t kRva_OJOBNEBJCIN = 0x1736CC20u;
    static constexpr ::std::uintptr_t kRva_GBFJJGLCPHC = 0x1736CC80u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1736D000u;
    static constexpr ::std::uintptr_t kRva_DGFLBMMMMME = 0x1736CCF0u;
    static constexpr ::std::uintptr_t kRva_BKEMADNDEEF = 0x1736CE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAFBEGIONFF_TypeDefinitionIndex = 66870u;
#pragma pack(push, 1)
class GAFBEGIONFF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::LockFinalWaypointReason, ::System::UInt32>* AGFHGDKJAID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFBEGIONFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFBEGIONFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GAFBEGIONFF* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1736CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GAFBEGIONFF* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFBEGIONFF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GAFBEGIONFF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFBEGIONFF_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OJOBNEBJCIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OJOBNEBJCIN { static constexpr ::std::uintptr_t rva = 0x1736CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJOBNEBJCIN"; using Fn = Fn_OJOBNEBJCIN; };
    ::System::Boolean OJOBNEBJCIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFBEGIONFF_OJOBNEBJCIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFBEGIONFF_OJOBNEBJCIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBFJJGLCPHC = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LockFinalWaypointReason, const ::MethodInfo*);
    struct Hook_GBFJJGLCPHC { static constexpr ::std::uintptr_t rva = 0x1736CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBFJJGLCPHC"; using Fn = Fn_GBFJJGLCPHC; };
    ::System::Void GBFJJGLCPHC(::System::Boolean a1, ::RPG::Client::LockFinalWaypointReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFBEGIONFF_GBFJJGLCPHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LockFinalWaypointReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFBEGIONFF_GBFJJGLCPHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1736D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFBEGIONFF_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFBEGIONFF_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGFLBMMMMME = ::System::Void (*)(void*, ::RPG::Client::LockFinalWaypointReason, const ::MethodInfo*);
    struct Hook_DGFLBMMMMME { static constexpr ::std::uintptr_t rva = 0x1736CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFLBMMMMME"; using Fn = Fn_DGFLBMMMMME; };
    ::System::Void DGFLBMMMMME(::RPG::Client::LockFinalWaypointReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFBEGIONFF_DGFLBMMMMME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockFinalWaypointReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFBEGIONFF_DGFLBMMMMME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKEMADNDEEF = ::System::Void (*)(void*, ::RPG::Client::LockFinalWaypointReason, const ::MethodInfo*);
    struct Hook_BKEMADNDEEF { static constexpr ::std::uintptr_t rva = 0x1736CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKEMADNDEEF"; using Fn = Fn_BKEMADNDEEF; };
    ::System::Void BKEMADNDEEF(::RPG::Client::LockFinalWaypointReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFBEGIONFF_BKEMADNDEEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockFinalWaypointReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFBEGIONFF_BKEMADNDEEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAFBEGIONFF) == 0x18, "GAFBEGIONFF size mismatch");
static_assert(offsetof(GAFBEGIONFF, AGFHGDKJAID) == 0x10, "GAFBEGIONFF.AGFHGDKJAID offset mismatch");
UNITYSDK_DIAG_POP
