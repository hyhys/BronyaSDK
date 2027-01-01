#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHOPKKBKAID_CTOR_OFFSET UNITYSDK_OFFSET(0xD39B9F0)
#define PHOPKKBKAID_DBHIKLDHKBP_OFFSET UNITYSDK_OFFSET(0xD39BA40)
#define PHOPKKBKAID_CLEBKDPHHKI_OFFSET UNITYSDK_OFFSET(0xD39BA90)

namespace offsets {
struct PHOPKKBKAID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71049u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHPKGNANJED = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD39B9F0u;
    static constexpr ::std::uintptr_t kRva_DBHIKLDHKBP = 0xD39BA40u;
    static constexpr ::std::uintptr_t kRva_CLEBKDPHHKI = 0xD39BA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHOPKKBKAID_TypeDefinitionIndex = 71049u;
#pragma pack(push, 1)
class PHOPKKBKAID : public ::Il2CppObject {
public:
    ::RPG::Client::ScheduleModule* DHPKGNANJED; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ScheduleModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD39B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ScheduleModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOPKKBKAID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOPKKBKAID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBHIKLDHKBP = ::CLJFIFKJCCE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBHIKLDHKBP { static constexpr ::std::uintptr_t rva = 0xD39BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHIKLDHKBP"; using Fn = Fn_DBHIKLDHKBP; };
    ::CLJFIFKJCCE* DBHIKLDHKBP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOPKKBKAID_DBHIKLDHKBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLJFIFKJCCE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOPKKBKAID_DBHIKLDHKBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLEBKDPHHKI = ::CLJFIFKJCCE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLEBKDPHHKI { static constexpr ::std::uintptr_t rva = 0xD39BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEBKDPHHKI"; using Fn = Fn_CLEBKDPHHKI; };
    ::CLJFIFKJCCE* CLEBKDPHHKI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOPKKBKAID_CLEBKDPHHKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLJFIFKJCCE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOPKKBKAID_CLEBKDPHHKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHOPKKBKAID) == 0x18, "PHOPKKBKAID size mismatch");
static_assert(offsetof(PHOPKKBKAID, DHPKGNANJED) == 0x10, "PHOPKKBKAID.DHPKGNANJED offset mismatch");
UNITYSDK_DIAG_POP
