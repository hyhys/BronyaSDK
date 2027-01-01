#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_BITS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2103E400)
#define SYSTEM_XML_BITS_COUNT_OFFSET UNITYSDK_OFFSET(0x2103E240)
#define SYSTEM_XML_BITS_LEASTPOSITION_OFFSET UNITYSDK_OFFSET(0x2103E2E0)

namespace System::Xml {
namespace offsets {
struct Bits_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1793u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MASK_0011001100110011 = 0x9020u;
    static constexpr ::std::uint32_t kStatic_MASK_0101010101010101 = 0x9024u;
    static constexpr ::std::uint32_t kStatic_MASK_0000000011111111 = 0x9028u;
    static constexpr ::std::uint32_t kStatic_MASK_0000111100001111 = 0x902Cu;
    static constexpr ::std::uint32_t kStatic_MASK_1111111111111111 = 0x9030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2103E400u;
    static constexpr ::std::uintptr_t kRva_Count = 0x2103E240u;
    static constexpr ::std::uintptr_t kRva_LeastPosition = 0x2103E2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bits_TypeDefinitionIndex = 1793u;
#pragma pack(push, 1)
class Bits : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_MASK_0011001100110011() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(Bits_TypeDefinitionIndex, 0x9020u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MASK_0101010101010101() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(Bits_TypeDefinitionIndex, 0x9024u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MASK_0000000011111111() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(Bits_TypeDefinitionIndex, 0x9028u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MASK_0000111100001111() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(Bits_TypeDefinitionIndex, 0x902Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MASK_1111111111111111() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(Bits_TypeDefinitionIndex, 0x9030u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2103E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BITS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BITS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Count = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Count { static constexpr ::std::uintptr_t rva = 0x2103E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Count"; using Fn = Fn_Count; };
    static ::System::Int32 Count(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BITS_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BITS_COUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LeastPosition = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LeastPosition { static constexpr ::std::uintptr_t rva = 0x2103E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeastPosition"; using Fn = Fn_LeastPosition; };
    static ::System::Int32 LeastPosition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BITS_LEASTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BITS_LEASTPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bits) == 0x10, "Bits size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
