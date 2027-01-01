#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GEHLEMGAFBL_KMHBILLNPHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1745F3F0)
#define GEHLEMGAFBL_KMHBILLNPHF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1745EFA0)
#define GEHLEMGAFBL_KMHBILLNPHF_AGIBOFIBMNA_OFFSET UNITYSDK_OFFSET(0x1745F370)
#define GEHLEMGAFBL_KMHBILLNPHF_MNBBCAMDGDI_OFFSET UNITYSDK_OFFSET(0x1745F2E0)

namespace offsets {
struct GEHLEMGAFBL__KMHBILLNPHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77776u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x10u;
    static constexpr ::std::size_t kField_IPONDHMHDBI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1745F3F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1745EFA0u;
    static constexpr ::std::uintptr_t kRva_AGIBOFIBMNA = 0x1745F370u;
    static constexpr ::std::uintptr_t kRva_MNBBCAMDGDI = 0x1745F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEHLEMGAFBL__KMHBILLNPHF_TypeDefinitionIndex = 77776u;
#pragma pack(push, 1)
class GEHLEMGAFBL__KMHBILLNPHF : public ::Il2CppObject {
public:
    ::RPG::Client::TextID GEPFFDDHPAI; // 0x10
    ::System::UInt32 IPONDHMHDBI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TextJoinConditionalItemRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1745F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TextJoinConditionalItemRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHLEMGAFBL_KMHBILLNPHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TextJoinConditionalItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHLEMGAFBL_KMHBILLNPHF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GEHLEMGAFBL__KMHBILLNPHF* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1745EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GEHLEMGAFBL__KMHBILLNPHF* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHLEMGAFBL_KMHBILLNPHF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEHLEMGAFBL__KMHBILLNPHF* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHLEMGAFBL_KMHBILLNPHF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AGIBOFIBMNA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AGIBOFIBMNA { static constexpr ::std::uintptr_t rva = 0x1745F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGIBOFIBMNA"; using Fn = Fn_AGIBOFIBMNA; };
    ::System::String* AGIBOFIBMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHLEMGAFBL_KMHBILLNPHF_AGIBOFIBMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHLEMGAFBL_KMHBILLNPHF_AGIBOFIBMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBBCAMDGDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNBBCAMDGDI { static constexpr ::std::uintptr_t rva = 0x1745F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBBCAMDGDI"; using Fn = Fn_MNBBCAMDGDI; };
    ::System::Boolean MNBBCAMDGDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHLEMGAFBL_KMHBILLNPHF_MNBBCAMDGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHLEMGAFBL_KMHBILLNPHF_MNBBCAMDGDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEHLEMGAFBL__KMHBILLNPHF) == 0x28, "GEHLEMGAFBL__KMHBILLNPHF size mismatch");
static_assert(offsetof(GEHLEMGAFBL__KMHBILLNPHF, GEPFFDDHPAI) == 0x10, "GEHLEMGAFBL__KMHBILLNPHF.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(GEHLEMGAFBL__KMHBILLNPHF, IPONDHMHDBI) == 0x20, "GEHLEMGAFBL__KMHBILLNPHF.IPONDHMHDBI offset mismatch");
UNITYSDK_DIAG_POP
