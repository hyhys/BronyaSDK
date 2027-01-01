#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIBMCOGJKFH_GDFBJEJDHIL_OFFSET UNITYSDK_OFFSET(0xC990690)
#define MIBMCOGJKFH_JAMENDLLLID_OFFSET UNITYSDK_OFFSET(0xC990700)
#define MIBMCOGJKFH_GNBIFOPNBLO_OFFSET UNITYSDK_OFFSET(0xC9908A0)
#define MIBMCOGJKFH_JJABJNHLLKN_OFFSET UNITYSDK_OFFSET(0xC990960)

namespace offsets {
struct MIBMCOGJKFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GDFBJEJDHIL = 0xC990690u;
    static constexpr ::std::uintptr_t kRva_JAMENDLLLID = 0xC990700u;
    static constexpr ::std::uintptr_t kRva_GNBIFOPNBLO = 0xC9908A0u;
    static constexpr ::std::uintptr_t kRva_JJABJNHLLKN = 0xC990960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBMCOGJKFH_TypeDefinitionIndex = 64074u;
#pragma pack(push, 1)
class MIBMCOGJKFH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GDFBJEJDHIL = ::System::Int32 (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDFBJEJDHIL { static constexpr ::std::uintptr_t rva = 0xC990690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDFBJEJDHIL"; using Fn = Fn_GDFBJEJDHIL; };
    static ::System::Int32 GDFBJEJDHIL(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBMCOGJKFH_GDFBJEJDHIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBMCOGJKFH_GDFBJEJDHIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JAMENDLLLID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JAMENDLLLID { static constexpr ::std::uintptr_t rva = 0xC990700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAMENDLLLID"; using Fn = Fn_JAMENDLLLID; };
    static ::System::UInt32 JAMENDLLLID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBMCOGJKFH_JAMENDLLLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBMCOGJKFH_JAMENDLLLID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNBIFOPNBLO = ::RPG::Client::ActivityElationAvatarData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GNBIFOPNBLO { static constexpr ::std::uintptr_t rva = 0xC9908A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBIFOPNBLO"; using Fn = Fn_GNBIFOPNBLO; };
    static ::RPG::Client::ActivityElationAvatarData* GNBIFOPNBLO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBMCOGJKFH_GNBIFOPNBLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityElationAvatarData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBMCOGJKFH_GNBIFOPNBLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJABJNHLLKN = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JJABJNHLLKN { static constexpr ::std::uintptr_t rva = 0xC990960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJABJNHLLKN"; using Fn = Fn_JJABJNHLLKN; };
    static ::System::Boolean JJABJNHLLKN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBMCOGJKFH_JJABJNHLLKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBMCOGJKFH_JJABJNHLLKN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBMCOGJKFH) == 0x10, "MIBMCOGJKFH size mismatch");
UNITYSDK_DIAG_POP
