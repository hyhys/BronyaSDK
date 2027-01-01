#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/OpType.h"

#define IPKGHGJPNKB_JFOJDKCCMNB_OFFSET UNITYSDK_OFFSET(0x1E46B960)
#define IPKGHGJPNKB_BHLGOFHCJLA_OFFSET UNITYSDK_OFFSET(0x1E46B9D0)

namespace offsets {
struct IPKGHGJPNKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43007u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKHIHPGCLIK = 0x0u;
    static constexpr ::std::size_t kField_EPGPJMHNBON = 0x8u;
    static constexpr ::std::size_t kField_NCKLLHBKJCE = 0x10u;
    static constexpr ::std::size_t kField_BLPGAACJCMP = 0x18u;
    static constexpr ::std::uintptr_t kRva_JFOJDKCCMNB = 0x1E46B960u;
    static constexpr ::std::uintptr_t kRva_BHLGOFHCJLA = 0x1E46B9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPKGHGJPNKB_TypeDefinitionIndex = 43007u;
#pragma pack(push, 1)
struct IPKGHGJPNKB {
    ::System::String* GKHIHPGCLIK; // 0x0
    ::System::Type* EPGPJMHNBON; // 0x8
    ::RPG::Client::OpType NCKLLHBKJCE; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::OnAssetOperationDelegate* BLPGAACJCMP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JFOJDKCCMNB = ::IPKGHGJPNKB (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_JFOJDKCCMNB { static constexpr ::std::uintptr_t rva = 0x1E46B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOJDKCCMNB"; using Fn = Fn_JFOJDKCCMNB; };
    static ::IPKGHGJPNKB JFOJDKCCMNB(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKGHGJPNKB_JFOJDKCCMNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IPKGHGJPNKB (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKGHGJPNKB_JFOJDKCCMNB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BHLGOFHCJLA = ::IPKGHGJPNKB (*)(::System::String*, ::System::Type*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_BHLGOFHCJLA { static constexpr ::std::uintptr_t rva = 0x1E46B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLGOFHCJLA"; using Fn = Fn_BHLGOFHCJLA; };
    static ::IPKGHGJPNKB BHLGOFHCJLA(::System::String* a1, ::System::Type* a2, ::RPG::Client::OnAssetOperationDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKGHGJPNKB_BHLGOFHCJLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IPKGHGJPNKB (*)(::System::String*, ::System::Type*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKGHGJPNKB_BHLGOFHCJLA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPKGHGJPNKB) == 0x20, "IPKGHGJPNKB size mismatch");
static_assert(offsetof(IPKGHGJPNKB, GKHIHPGCLIK) == 0x0, "IPKGHGJPNKB.GKHIHPGCLIK offset mismatch");
static_assert(offsetof(IPKGHGJPNKB, EPGPJMHNBON) == 0x8, "IPKGHGJPNKB.EPGPJMHNBON offset mismatch");
static_assert(offsetof(IPKGHGJPNKB, NCKLLHBKJCE) == 0x10, "IPKGHGJPNKB.NCKLLHBKJCE offset mismatch");
static_assert(offsetof(IPKGHGJPNKB, BLPGAACJCMP) == 0x18, "IPKGHGJPNKB.BLPGAACJCMP offset mismatch");
UNITYSDK_DIAG_POP
