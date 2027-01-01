#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_BKLLJOLMAOH_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F8580)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_BKLLJOLMAOH_RESET_OFFSET UNITYSDK_OFFSET(0xD9F8530)

namespace RPG::Client {
namespace offsets {
struct BatchAnimationVariantAsset__BKLLJOLMAOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72689u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIELGFGEDPG = 0x10u;
    static constexpr ::std::size_t kField_NOIEMNLMACN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F8580u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD9F8530u;
    static constexpr int kSlot_Reset = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationVariantAsset__BKLLJOLMAOH_TypeDefinitionIndex = 72689u;
#pragma pack(push, 1)
class BatchAnimationVariantAsset__BKLLJOLMAOH : public ::Il2CppObject {
public:
    ::System::Int32 IIELGFGEDPG; // 0x10
    ::System::Int32 NOIEMNLMACN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_BKLLJOLMAOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_BKLLJOLMAOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD9F8530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_BKLLJOLMAOH_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_BKLLJOLMAOH_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationVariantAsset__BKLLJOLMAOH) == 0x18, "BatchAnimationVariantAsset__BKLLJOLMAOH size mismatch");
static_assert(offsetof(BatchAnimationVariantAsset__BKLLJOLMAOH, IIELGFGEDPG) == 0x10, "BatchAnimationVariantAsset__BKLLJOLMAOH.IIELGFGEDPG offset mismatch");
static_assert(offsetof(BatchAnimationVariantAsset__BKLLJOLMAOH, NOIEMNLMACN) == 0x14, "BatchAnimationVariantAsset__BKLLJOLMAOH.NOIEMNLMACN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
