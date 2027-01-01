#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BAVariantKey.h"

#define MJMCCBBANDN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x25A70)

namespace offsets {
struct MJMCCBBANDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72684u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJFOPHFLGKG = 0x0u;
    static constexpr ::std::size_t kField_NOIEMNLMACN = 0x10u;
    static constexpr ::std::size_t kField_AJHEFIIPFFK = 0x18u;
    static constexpr ::std::size_t kField_KFJDMBPBOBP = 0x20u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x25A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJMCCBBANDN_TypeDefinitionIndex = 72684u;
#pragma pack(push, 1)
struct MJMCCBBANDN {
    ::UnityEngine::Rendering::BAVariantKey FJFOPHFLGKG; // 0x0
    ::System::Int32 NOIEMNLMACN; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::BAPartVariantRef* AJHEFIIPFFK; // 0x18
    ::System::Boolean KFJDMBPBOBP; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x25A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJMCCBBANDN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJMCCBBANDN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJMCCBBANDN) == 0x28, "MJMCCBBANDN size mismatch");
static_assert(offsetof(MJMCCBBANDN, FJFOPHFLGKG) == 0x0, "MJMCCBBANDN.FJFOPHFLGKG offset mismatch");
static_assert(offsetof(MJMCCBBANDN, NOIEMNLMACN) == 0x10, "MJMCCBBANDN.NOIEMNLMACN offset mismatch");
static_assert(offsetof(MJMCCBBANDN, AJHEFIIPFFK) == 0x18, "MJMCCBBANDN.AJHEFIIPFFK offset mismatch");
static_assert(offsetof(MJMCCBBANDN, KFJDMBPBOBP) == 0x20, "MJMCCBBANDN.KFJDMBPBOBP offset mismatch");
UNITYSDK_DIAG_POP
