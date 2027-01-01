#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMCMFJMFOCH_AHGDMDGFFCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD470870)
#define PMCMFJMFOCH_AHGDMDGFFCE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD470880)
#define PMCMFJMFOCH_AHGDMDGFFCE_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xD470910)

namespace offsets {
struct PMCMFJMFOCH__AHGDMDGFFCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84348u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNBCJEICBFD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD470870u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD470880u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xD470910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMCMFJMFOCH__AHGDMDGFFCE_TypeDefinitionIndex = 84348u;
#pragma pack(push, 1)
class PMCMFJMFOCH__AHGDMDGFFCE : public ::Il2CppObject {
public:
    ::CDEHGGILJOM* HNBCJEICBFD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CDEHGGILJOM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD470870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CDEHGGILJOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCMFJMFOCH_AHGDMDGFFCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEHGGILJOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCMFJMFOCH_AHGDMDGFFCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PMCMFJMFOCH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD470880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::PMCMFJMFOCH* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCMFJMFOCH_AHGDMDGFFCE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMCMFJMFOCH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCMFJMFOCH_AHGDMDGFFCE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::PMCMFJMFOCH* (*)(void*, ::DPDHMOALAFG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xD470910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    ::PMCMFJMFOCH* BPLPBPMEODA_2(::DPDHMOALAFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCMFJMFOCH_AHGDMDGFFCE_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMCMFJMFOCH* (*)(void*, ::DPDHMOALAFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCMFJMFOCH_AHGDMDGFFCE_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMCMFJMFOCH__AHGDMDGFFCE) == 0x18, "PMCMFJMFOCH__AHGDMDGFFCE size mismatch");
static_assert(offsetof(PMCMFJMFOCH__AHGDMDGFFCE, HNBCJEICBFD) == 0x10, "PMCMFJMFOCH__AHGDMDGFFCE.HNBCJEICBFD offset mismatch");
UNITYSDK_DIAG_POP
