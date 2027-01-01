#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCPPDEFIEPK_AFDEEMPIOLO_OFFSET UNITYSDK_OFFSET(0xC2B7630)
#define KCPPDEFIEPK_CEGIBELIIJK_OFFSET UNITYSDK_OFFSET(0xC2B7690)
#define KCPPDEFIEPK_MFHKAENCKHA_OFFSET UNITYSDK_OFFSET(0xC2B7740)
#define KCPPDEFIEPK_GDCDHCFHNJB_OFFSET UNITYSDK_OFFSET(0xC2B7790)

namespace offsets {
struct KCPPDEFIEPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81003u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AFDEEMPIOLO = 0xC2B7630u;
    static constexpr ::std::uintptr_t kRva_CEGIBELIIJK = 0xC2B7690u;
    static constexpr ::std::uintptr_t kRva_MFHKAENCKHA = 0xC2B7740u;
    static constexpr ::std::uintptr_t kRva_GDCDHCFHNJB = 0xC2B7790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPPDEFIEPK_TypeDefinitionIndex = 81003u;
#pragma pack(push, 1)
class KCPPDEFIEPK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AFDEEMPIOLO = ::System::Void (*)(::JJIAHNJHADI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFDEEMPIOLO { static constexpr ::std::uintptr_t rva = 0xC2B7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDEEMPIOLO"; using Fn = Fn_AFDEEMPIOLO; };
    static ::System::Void AFDEEMPIOLO(::JJIAHNJHADI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPPDEFIEPK_AFDEEMPIOLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JJIAHNJHADI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPPDEFIEPK_AFDEEMPIOLO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CEGIBELIIJK = ::System::Boolean (*)(::JJIAHNJHADI*, const ::MethodInfo*);
    struct Hook_CEGIBELIIJK { static constexpr ::std::uintptr_t rva = 0xC2B7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEGIBELIIJK"; using Fn = Fn_CEGIBELIIJK; };
    static ::System::Boolean CEGIBELIIJK(::JJIAHNJHADI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPPDEFIEPK_CEGIBELIIJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JJIAHNJHADI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPPDEFIEPK_CEGIBELIIJK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MFHKAENCKHA = ::System::Boolean (*)(::JJIAHNJHADI*, const ::MethodInfo*);
    struct Hook_MFHKAENCKHA { static constexpr ::std::uintptr_t rva = 0xC2B7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFHKAENCKHA"; using Fn = Fn_MFHKAENCKHA; };
    static ::System::Boolean MFHKAENCKHA(::JJIAHNJHADI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPPDEFIEPK_MFHKAENCKHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JJIAHNJHADI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPPDEFIEPK_MFHKAENCKHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GDCDHCFHNJB = ::System::Boolean (*)(::JJIAHNJHADI*, const ::MethodInfo*);
    struct Hook_GDCDHCFHNJB { static constexpr ::std::uintptr_t rva = 0xC2B7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDCDHCFHNJB"; using Fn = Fn_GDCDHCFHNJB; };
    static ::System::Boolean GDCDHCFHNJB(::JJIAHNJHADI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPPDEFIEPK_GDCDHCFHNJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JJIAHNJHADI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPPDEFIEPK_GDCDHCFHNJB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPPDEFIEPK) == 0x10, "KCPPDEFIEPK size mismatch");
UNITYSDK_DIAG_POP
