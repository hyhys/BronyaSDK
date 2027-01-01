#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"

#define JKICCDFOCDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE8340)
#define JKICCDFOCDO_OGKIBELNEIC_OFFSET UNITYSDK_OFFSET(0x1EBE8350)
#define JKICCDFOCDO_LOBNKIPPCBG_OFFSET UNITYSDK_OFFSET(0x1EBE85D0)
#define JKICCDFOCDO_ELBAFKMECNC_OFFSET UNITYSDK_OFFSET(0x1EBE8EE0)

namespace offsets {
struct JKICCDFOCDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44008u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBE8340u;
    static constexpr ::std::uintptr_t kRva_OGKIBELNEIC = 0x1EBE8350u;
    static constexpr ::std::uintptr_t kRva_LOBNKIPPCBG = 0x1EBE85D0u;
    static constexpr ::std::uintptr_t kRva_ELBAFKMECNC = 0x1EBE8EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKICCDFOCDO_TypeDefinitionIndex = 44008u;
#pragma pack(push, 1)
class JKICCDFOCDO : public ::HLFHMKMJNPK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBE8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKICCDFOCDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKICCDFOCDO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGKIBELNEIC = ::System::Boolean (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OGKIBELNEIC { static constexpr ::std::uintptr_t rva = 0x1EBE8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGKIBELNEIC"; using Fn = Fn_OGKIBELNEIC; };
    ::System::Boolean OGKIBELNEIC(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKICCDFOCDO_OGKIBELNEIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKICCDFOCDO_OGKIBELNEIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOBNKIPPCBG = ::System::Boolean (*)(void*, ::KHPOKIKCOFO*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_LOBNKIPPCBG { static constexpr ::std::uintptr_t rva = 0x1EBE85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOBNKIPPCBG"; using Fn = Fn_LOBNKIPPCBG; };
    ::System::Boolean LOBNKIPPCBG(::KHPOKIKCOFO* a1, ::KHPOKIKCOFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKICCDFOCDO_LOBNKIPPCBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHPOKIKCOFO*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKICCDFOCDO_LOBNKIPPCBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELBAFKMECNC = ::System::Boolean (*)(void*, ::KHPOKIKCOFO*, ::KHPOKIKCOFO*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ELBAFKMECNC { static constexpr ::std::uintptr_t rva = 0x1EBE8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELBAFKMECNC"; using Fn = Fn_ELBAFKMECNC; };
    ::System::Boolean ELBAFKMECNC(::KHPOKIKCOFO* a1, ::KHPOKIKCOFO* a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKICCDFOCDO_ELBAFKMECNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHPOKIKCOFO*, ::KHPOKIKCOFO*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKICCDFOCDO_ELBAFKMECNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKICCDFOCDO) == 0x18, "JKICCDFOCDO size mismatch");
UNITYSDK_DIAG_POP
