#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEOMHPALHMB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC06EF70)
#define JEOMHPALHMB_KEBKMALINOI_OFFSET UNITYSDK_OFFSET(0xC06ECD0)
#define JEOMHPALHMB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC06EDE0)

namespace offsets {
struct JEOMHPALHMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JDFIPNCPLOI = 0x167D0u;
    static constexpr ::std::uint32_t kStatic_BGIMNLBNCLB = 0x167D4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC06EF70u;
    static constexpr ::std::uintptr_t kRva_KEBKMALINOI = 0xC06ECD0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC06EDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEOMHPALHMB_TypeDefinitionIndex = 74141u;
#pragma pack(push, 1)
class JEOMHPALHMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_JDFIPNCPLOI() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(JEOMHPALHMB_TypeDefinitionIndex, 0x167D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BGIMNLBNCLB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JEOMHPALHMB_TypeDefinitionIndex, 0x167D4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC06EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEOMHPALHMB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEOMHPALHMB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KEBKMALINOI = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_KEBKMALINOI { static constexpr ::std::uintptr_t rva = 0xC06ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBKMALINOI"; using Fn = Fn_KEBKMALINOI; };
    static ::System::Single KEBKMALINOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEOMHPALHMB_KEBKMALINOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEOMHPALHMB_KEBKMALINOI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC06EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    static ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEOMHPALHMB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEOMHPALHMB_JLANKNHFKCN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEOMHPALHMB) == 0x10, "JEOMHPALHMB size mismatch");
UNITYSDK_DIAG_POP
