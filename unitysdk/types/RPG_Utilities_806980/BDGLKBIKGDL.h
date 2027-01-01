#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDGLKBIKGDL_NEIFJAGPBCF_OFFSET UNITYSDK_OFFSET(0x20D6F640)
#define BDGLKBIKGDL_DJHDBNABHKM_OFFSET UNITYSDK_OFFSET(0x20D6F830)
#define BDGLKBIKGDL_AAEAENGFCHJ_OFFSET UNITYSDK_OFFSET(0x20D6F890)
#define BDGLKBIKGDL_NEIFJAGPBCF_OFFSET_2 UNITYSDK_OFFSET(0x20D6FA70)
#define BDGLKBIKGDL_DJHDBNABHKM_OFFSET_2 UNITYSDK_OFFSET(0x20D6FC70)
#define BDGLKBIKGDL_AAEAENGFCHJ_OFFSET_2 UNITYSDK_OFFSET(0x20D6FCD0)

namespace offsets {
struct BDGLKBIKGDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36879u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NEIFJAGPBCF = 0x20D6F640u;
    static constexpr ::std::uintptr_t kRva_DJHDBNABHKM = 0x20D6F830u;
    static constexpr ::std::uintptr_t kRva_AAEAENGFCHJ = 0x20D6F890u;
    static constexpr ::std::uintptr_t kRva_NEIFJAGPBCF_2 = 0x20D6FA70u;
    static constexpr ::std::uintptr_t kRva_DJHDBNABHKM_2 = 0x20D6FC70u;
    static constexpr ::std::uintptr_t kRva_AAEAENGFCHJ_2 = 0x20D6FCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDGLKBIKGDL_TypeDefinitionIndex = 36879u;
#pragma pack(push, 1)
class BDGLKBIKGDL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NEIFJAGPBCF = ::System::Void (*)(::System::Byte*, ::System::Byte, const ::MethodInfo*);
    struct Hook_NEIFJAGPBCF { static constexpr ::std::uintptr_t rva = 0x20D6F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEIFJAGPBCF"; using Fn = Fn_NEIFJAGPBCF; };
    static ::System::Void NEIFJAGPBCF(::System::Byte* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDGLKBIKGDL_NEIFJAGPBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDGLKBIKGDL_NEIFJAGPBCF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DJHDBNABHKM = ::System::Void (*)(::System::Byte*, ::System::Byte, const ::MethodInfo*);
    struct Hook_DJHDBNABHKM { static constexpr ::std::uintptr_t rva = 0x20D6F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJHDBNABHKM"; using Fn = Fn_DJHDBNABHKM; };
    static ::System::Void DJHDBNABHKM(::System::Byte* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDGLKBIKGDL_DJHDBNABHKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDGLKBIKGDL_DJHDBNABHKM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AAEAENGFCHJ = ::System::Boolean (*)(::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_AAEAENGFCHJ { static constexpr ::std::uintptr_t rva = 0x20D6F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAEAENGFCHJ"; using Fn = Fn_AAEAENGFCHJ; };
    static ::System::Boolean AAEAENGFCHJ(::System::Byte a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDGLKBIKGDL_AAEAENGFCHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDGLKBIKGDL_AAEAENGFCHJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NEIFJAGPBCF_2 = ::System::Void (*)(::System::UInt16*, ::System::Byte, const ::MethodInfo*);
    struct Hook_NEIFJAGPBCF_2 { static constexpr ::std::uintptr_t rva = 0x20D6FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEIFJAGPBCF"; using Fn = Fn_NEIFJAGPBCF_2; };
    static ::System::Void NEIFJAGPBCF_2(::System::UInt16* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDGLKBIKGDL_NEIFJAGPBCF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt16*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDGLKBIKGDL_NEIFJAGPBCF_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DJHDBNABHKM_2 = ::System::Void (*)(::System::UInt16*, ::System::Byte, const ::MethodInfo*);
    struct Hook_DJHDBNABHKM_2 { static constexpr ::std::uintptr_t rva = 0x20D6FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJHDBNABHKM"; using Fn = Fn_DJHDBNABHKM_2; };
    static ::System::Void DJHDBNABHKM_2(::System::UInt16* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDGLKBIKGDL_DJHDBNABHKM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt16*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDGLKBIKGDL_DJHDBNABHKM_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AAEAENGFCHJ_2 = ::System::Boolean (*)(::System::UInt16, ::System::Byte, const ::MethodInfo*);
    struct Hook_AAEAENGFCHJ_2 { static constexpr ::std::uintptr_t rva = 0x20D6FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAEAENGFCHJ"; using Fn = Fn_AAEAENGFCHJ_2; };
    static ::System::Boolean AAEAENGFCHJ_2(::System::UInt16 a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDGLKBIKGDL_AAEAENGFCHJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDGLKBIKGDL_AAEAENGFCHJ_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDGLKBIKGDL) == 0x10, "BDGLKBIKGDL size mismatch");
UNITYSDK_DIAG_POP
