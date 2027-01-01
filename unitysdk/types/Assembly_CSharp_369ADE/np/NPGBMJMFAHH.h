#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPGBMJMFAHH_CTOR_OFFSET UNITYSDK_OFFSET(0xCDADA40)
#define NPGBMJMFAHH_PHDFBGDEMMD_OFFSET UNITYSDK_OFFSET(0xCDACEE0)
#define NPGBMJMFAHH_DJEOAAEGLDL_OFFSET UNITYSDK_OFFSET(0xCDAD010)
#define NPGBMJMFAHH_GFEFOPLHKHD_OFFSET UNITYSDK_OFFSET(0xCDAD150)
#define NPGBMJMFAHH_KJIFAFMNECK_OFFSET UNITYSDK_OFFSET(0xCDAD2C0)
#define NPGBMJMFAHH_BJLPHGFFKPH_OFFSET UNITYSDK_OFFSET(0xCDAD810)
#define NPGBMJMFAHH_PGBNDPPFIIF_OFFSET UNITYSDK_OFFSET(0xCDAD9A0)
#define NPGBMJMFAHH_OKHJAPCGIFE_OFFSET UNITYSDK_OFFSET(0xCDACF90)

namespace offsets {
struct NPGBMJMFAHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66612u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDADA40u;
    static constexpr ::std::uintptr_t kRva_PHDFBGDEMMD = 0xCDACEE0u;
    static constexpr ::std::uintptr_t kRva_DJEOAAEGLDL = 0xCDAD010u;
    static constexpr ::std::uintptr_t kRva_GFEFOPLHKHD = 0xCDAD150u;
    static constexpr ::std::uintptr_t kRva_KJIFAFMNECK = 0xCDAD2C0u;
    static constexpr ::std::uintptr_t kRva_BJLPHGFFKPH = 0xCDAD810u;
    static constexpr ::std::uintptr_t kRva_PGBNDPPFIIF = 0xCDAD9A0u;
    static constexpr ::std::uintptr_t kRva_OKHJAPCGIFE = 0xCDACF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPGBMJMFAHH_TypeDefinitionIndex = 66612u;
#pragma pack(push, 1)
class NPGBMJMFAHH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::NPGBMJMFAHH__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::NPGBMJMFAHH__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDADA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHDFBGDEMMD = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHDFBGDEMMD { static constexpr ::std::uintptr_t rva = 0xCDACEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHDFBGDEMMD"; using Fn = Fn_PHDFBGDEMMD; };
    ::System::Boolean PHDFBGDEMMD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_PHDFBGDEMMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_PHDFBGDEMMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJEOAAEGLDL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DJEOAAEGLDL { static constexpr ::std::uintptr_t rva = 0xCDAD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJEOAAEGLDL"; using Fn = Fn_DJEOAAEGLDL; };
    ::System::Boolean DJEOAAEGLDL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_DJEOAAEGLDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_DJEOAAEGLDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFEFOPLHKHD = ::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFEFOPLHKHD { static constexpr ::std::uintptr_t rva = 0xCDAD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFEFOPLHKHD"; using Fn = Fn_GFEFOPLHKHD; };
    ::RPG::Client::ScheduleData* GFEFOPLHKHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_GFEFOPLHKHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_GFEFOPLHKHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJIFAFMNECK = ::RPG::Client::ScheduleTask* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KJIFAFMNECK { static constexpr ::std::uintptr_t rva = 0xCDAD2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJIFAFMNECK"; using Fn = Fn_KJIFAFMNECK; };
    ::RPG::Client::ScheduleTask* KJIFAFMNECK(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_KJIFAFMNECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleTask* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_KJIFAFMNECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJLPHGFFKPH = ::RPG::Client::ScheduleTask* (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_BJLPHGFFKPH { static constexpr ::std::uintptr_t rva = 0xCDAD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLPHGFFKPH"; using Fn = Fn_BJLPHGFFKPH; };
    ::RPG::Client::ScheduleTask* BJLPHGFFKPH(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_BJLPHGFFKPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleTask* (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_BJLPHGFFKPH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PGBNDPPFIIF = ::System::Void (*)(void*, ::RPG::Client::ScheduleTask*, const ::MethodInfo*);
    struct Hook_PGBNDPPFIIF { static constexpr ::std::uintptr_t rva = 0xCDAD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGBNDPPFIIF"; using Fn = Fn_PGBNDPPFIIF; };
    ::System::Void PGBNDPPFIIF(::RPG::Client::ScheduleTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_PGBNDPPFIIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_PGBNDPPFIIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKHJAPCGIFE = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OKHJAPCGIFE { static constexpr ::std::uintptr_t rva = 0xCDACF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHJAPCGIFE"; using Fn = Fn_OKHJAPCGIFE; };
    ::System::UInt32 OKHJAPCGIFE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_OKHJAPCGIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_OKHJAPCGIFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPGBMJMFAHH) == 0x10, "NPGBMJMFAHH size mismatch");
UNITYSDK_DIAG_POP
