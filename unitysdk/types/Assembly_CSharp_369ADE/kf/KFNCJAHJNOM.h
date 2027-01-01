#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFNCJAHJNOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC3425C0)
#define KFNCJAHJNOM_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC342540)

namespace offsets {
struct KFNCJAHJNOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3425C0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC342540u;
    static constexpr int kSlot_ACMKLFOMPFC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFNCJAHJNOM_TypeDefinitionIndex = 83834u;
#pragma pack(push, 1)
class KFNCJAHJNOM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3425C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFNCJAHJNOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFNCJAHJNOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::RPG::GameCore::RedDotBridgeConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC342540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::RPG::GameCore::RedDotBridgeConfig* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFNCJAHJNOM_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RedDotBridgeConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFNCJAHJNOM_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RedDotBridgeConfig* CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RedDotBridgeConfig*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFNCJAHJNOM) == 0x10, "KFNCJAHJNOM size mismatch");
UNITYSDK_DIAG_POP
