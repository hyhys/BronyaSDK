#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DILIKOIGENM_MHDDIKPGEGG_CTOR_OFFSET UNITYSDK_OFFSET(0x109EFF20)
#define DILIKOIGENM_MHDDIKPGEGG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x109EFF30)

namespace offsets {
struct DILIKOIGENM__MHDDIKPGEGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84111u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMFGHOLPOJG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109EFF20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x109EFF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DILIKOIGENM__MHDDIKPGEGG_TypeDefinitionIndex = 84111u;
#pragma pack(push, 1)
class DILIKOIGENM__MHDDIKPGEGG : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* NMFGHOLPOJG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109EFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIKOIGENM_MHDDIKPGEGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIKOIGENM_MHDDIKPGEGG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DILIKOIGENM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x109EFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::DILIKOIGENM* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIKOIGENM_MHDDIKPGEGG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILIKOIGENM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIKOIGENM_MHDDIKPGEGG_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DILIKOIGENM__MHDDIKPGEGG) == 0x18, "DILIKOIGENM__MHDDIKPGEGG size mismatch");
static_assert(offsetof(DILIKOIGENM__MHDDIKPGEGG, NMFGHOLPOJG) == 0x10, "DILIKOIGENM__MHDDIKPGEGG.NMFGHOLPOJG offset mismatch");
UNITYSDK_DIAG_POP
