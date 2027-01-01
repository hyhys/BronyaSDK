#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLJFIFKJCCE_CTOR_OFFSET UNITYSDK_OFFSET(0xED5C990)
#define CLJFIFKJCCE_DBHIKLDHKBP_OFFSET UNITYSDK_OFFSET(0xED5C750)
#define CLJFIFKJCCE_CLEBKDPHHKI_OFFSET UNITYSDK_OFFSET(0xED5C8B0)

namespace offsets {
struct CLJFIFKJCCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71046u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED5C990u;
    static constexpr ::std::uintptr_t kRva_DBHIKLDHKBP = 0xED5C750u;
    static constexpr ::std::uintptr_t kRva_CLEBKDPHHKI = 0xED5C8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLJFIFKJCCE_TypeDefinitionIndex = 71046u;
#pragma pack(push, 1)
class CLJFIFKJCCE : public ::Il2CppObject {
public:
    using GEBGDDCKDHL = ::CLJFIFKJCCE__GEBGDDCKDHL;
    using DJBILJOKFMG = ::CLJFIFKJCCE__DJBILJOKFMG;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED5C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJFIFKJCCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJFIFKJCCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBHIKLDHKBP = ::CLJFIFKJCCE* (*)(::RPG::Client::ScheduleModule*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBHIKLDHKBP { static constexpr ::std::uintptr_t rva = 0xED5C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHIKLDHKBP"; using Fn = Fn_DBHIKLDHKBP; };
    static ::CLJFIFKJCCE* DBHIKLDHKBP(::RPG::Client::ScheduleModule* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJFIFKJCCE_DBHIKLDHKBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLJFIFKJCCE* (*)(::RPG::Client::ScheduleModule*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJFIFKJCCE_DBHIKLDHKBP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CLEBKDPHHKI = ::CLJFIFKJCCE* (*)(::RPG::Client::ScheduleModule*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLEBKDPHHKI { static constexpr ::std::uintptr_t rva = 0xED5C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEBKDPHHKI"; using Fn = Fn_CLEBKDPHHKI; };
    static ::CLJFIFKJCCE* CLEBKDPHHKI(::RPG::Client::ScheduleModule* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJFIFKJCCE_CLEBKDPHHKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLJFIFKJCCE* (*)(::RPG::Client::ScheduleModule*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJFIFKJCCE_CLEBKDPHHKI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLJFIFKJCCE) == 0x10, "CLJFIFKJCCE size mismatch");
UNITYSDK_DIAG_POP
