#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLPPAMNDKIM_CTOR_OFFSET UNITYSDK_OFFSET(0xED6BF10)
#define CLPPAMNDKIM_EMKCDCFEMIP_OFFSET UNITYSDK_OFFSET(0xED6B960)
#define CLPPAMNDKIM_ADBFHPONIBF_OFFSET UNITYSDK_OFFSET(0xED6BA50)
#define CLPPAMNDKIM_MPEJHJFNLGB_OFFSET UNITYSDK_OFFSET(0xED6BAC0)
#define CLPPAMNDKIM_LACAGFCGGPM_OFFSET UNITYSDK_OFFSET(0xED6BBA0)

namespace offsets {
struct CLPPAMNDKIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49583u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6BF10u;
    static constexpr ::std::uintptr_t kRva_EMKCDCFEMIP = 0xED6B960u;
    static constexpr ::std::uintptr_t kRva_ADBFHPONIBF = 0xED6BA50u;
    static constexpr ::std::uintptr_t kRva_MPEJHJFNLGB = 0xED6BAC0u;
    static constexpr ::std::uintptr_t kRva_LACAGFCGGPM = 0xED6BBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLPPAMNDKIM_TypeDefinitionIndex = 49583u;
#pragma pack(push, 1)
class CLPPAMNDKIM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPPAMNDKIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPPAMNDKIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMKCDCFEMIP = ::RPG::GameCore::MainMissionInfoConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EMKCDCFEMIP { static constexpr ::std::uintptr_t rva = 0xED6B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMKCDCFEMIP"; using Fn = Fn_EMKCDCFEMIP; };
    static ::RPG::GameCore::MainMissionInfoConfig* EMKCDCFEMIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPPAMNDKIM_EMKCDCFEMIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MainMissionInfoConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPPAMNDKIM_EMKCDCFEMIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADBFHPONIBF = ::RPG::GameCore::MainMissionInfoConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ADBFHPONIBF { static constexpr ::std::uintptr_t rva = 0xED6BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBFHPONIBF"; using Fn = Fn_ADBFHPONIBF; };
    static ::RPG::GameCore::MainMissionInfoConfig* ADBFHPONIBF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPPAMNDKIM_ADBFHPONIBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MainMissionInfoConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPPAMNDKIM_ADBFHPONIBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPEJHJFNLGB = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MPEJHJFNLGB { static constexpr ::std::uintptr_t rva = 0xED6BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPEJHJFNLGB"; using Fn = Fn_MPEJHJFNLGB; };
    static ::System::String* MPEJHJFNLGB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPPAMNDKIM_MPEJHJFNLGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPPAMNDKIM_MPEJHJFNLGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LACAGFCGGPM = ::RPG::GameCore::SubMissionInfoConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LACAGFCGGPM { static constexpr ::std::uintptr_t rva = 0xED6BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACAGFCGGPM"; using Fn = Fn_LACAGFCGGPM; };
    static ::RPG::GameCore::SubMissionInfoConfig* LACAGFCGGPM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPPAMNDKIM_LACAGFCGGPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubMissionInfoConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPPAMNDKIM_LACAGFCGGPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLPPAMNDKIM) == 0x10, "CLPPAMNDKIM size mismatch");
UNITYSDK_DIAG_POP
