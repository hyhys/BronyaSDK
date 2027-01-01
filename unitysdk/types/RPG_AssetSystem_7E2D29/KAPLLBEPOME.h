#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAPLLBEPOME_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4709C0)
#define KAPLLBEPOME_JCIICGEDPCI_OFFSET UNITYSDK_OFFSET(0x1E470110)
#define KAPLLBEPOME_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E4704C0)
#define KAPLLBEPOME_LEMGFGLHNMN_OFFSET UNITYSDK_OFFSET(0x1E4705F0)

namespace offsets {
struct KAPLLBEPOME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42994u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BFDMLAFFNCG = 0x4DC60u;
    static constexpr ::std::uint32_t kStatic_LIOJKFIGGIJ = 0x4DC68u;
    static constexpr ::std::uint32_t kStatic_GIBBAFIIBAI = 0x117D0u;
    static constexpr ::std::uint32_t kStatic_KLICCELODLB = 0x117D4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4709C0u;
    static constexpr ::std::uintptr_t kRva_JCIICGEDPCI = 0x1E470110u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E4704C0u;
    static constexpr ::std::uintptr_t kRva_LEMGFGLHNMN = 0x1E4705F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAPLLBEPOME_TypeDefinitionIndex = 42994u;
#pragma pack(push, 1)
class KAPLLBEPOME : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt64, ::System::String*>** StaticGet_BFDMLAFFNCG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt64, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KAPLLBEPOME_TypeDefinitionIndex, 0x4DC60u));
    }
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_LIOJKFIGGIJ() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(KAPLLBEPOME_TypeDefinitionIndex, 0x4DC68u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GIBBAFIIBAI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KAPLLBEPOME_TypeDefinitionIndex, 0x117D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_KLICCELODLB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KAPLLBEPOME_TypeDefinitionIndex, 0x117D4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4709C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPLLBEPOME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPLLBEPOME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JCIICGEDPCI = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JCIICGEDPCI { static constexpr ::std::uintptr_t rva = 0x1E470110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCIICGEDPCI"; using Fn = Fn_JCIICGEDPCI; };
    static ::System::Void JCIICGEDPCI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPLLBEPOME_JCIICGEDPCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPLLBEPOME_JCIICGEDPCI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E4704C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    static ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPLLBEPOME_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPLLBEPOME_JLANKNHFKCN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LEMGFGLHNMN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LEMGFGLHNMN { static constexpr ::std::uintptr_t rva = 0x1E4705F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEMGFGLHNMN"; using Fn = Fn_LEMGFGLHNMN; };
    static ::System::Void LEMGFGLHNMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPLLBEPOME_LEMGFGLHNMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPLLBEPOME_LEMGFGLHNMN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAPLLBEPOME) == 0x10, "KAPLLBEPOME size mismatch");
UNITYSDK_DIAG_POP
