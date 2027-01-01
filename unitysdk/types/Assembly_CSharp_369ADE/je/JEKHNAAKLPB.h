#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEKHNAAKLPB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC06AA00)
#define JEKHNAAKLPB_DDAILAIHLHL_OFFSET UNITYSDK_OFFSET(0xC06A6D0)
#define JEKHNAAKLPB_IFAEFDEIABL_OFFSET UNITYSDK_OFFSET(0xC06A720)
#define JEKHNAAKLPB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC06A770)
#define JEKHNAAKLPB_PJPFIHFAHGO_OFFSET_2 UNITYSDK_OFFSET(0xC06A7B0)
#define JEKHNAAKLPB_EHLBFHGDKHO_OFFSET UNITYSDK_OFFSET(0xC06A7F0)
#define JEKHNAAKLPB_LGKPIEPOPNN_OFFSET UNITYSDK_OFFSET(0xC06A890)
#define JEKHNAAKLPB_EDCGGICEKPN_OFFSET UNITYSDK_OFFSET(0xC06A8E0)

namespace offsets {
struct JEKHNAAKLPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51101u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HKHFAFCBHEL = 0x9F20u;
    static constexpr ::std::uint32_t kStatic_EIPDJGHCKMB = 0x9F28u;
    static constexpr ::std::uint32_t kStatic_DOEBHLLAPIA = 0x9F30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC06AA00u;
    static constexpr ::std::uintptr_t kRva_DDAILAIHLHL = 0xC06A6D0u;
    static constexpr ::std::uintptr_t kRva_IFAEFDEIABL = 0xC06A720u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC06A770u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO_2 = 0xC06A7B0u;
    static constexpr ::std::uintptr_t kRva_EHLBFHGDKHO = 0xC06A7F0u;
    static constexpr ::std::uintptr_t kRva_LGKPIEPOPNN = 0xC06A890u;
    static constexpr ::std::uintptr_t kRva_EDCGGICEKPN = 0xC06A8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKHNAAKLPB_TypeDefinitionIndex = 51101u;
#pragma pack(push, 1)
class JEKHNAAKLPB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Double* StaticGet_HKHFAFCBHEL() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(JEKHNAAKLPB_TypeDefinitionIndex, 0x9F20u));
    }
    [[nodiscard]] static ::System::Double* StaticGet_EIPDJGHCKMB() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(JEKHNAAKLPB_TypeDefinitionIndex, 0x9F28u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DOEBHLLAPIA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JEKHNAAKLPB_TypeDefinitionIndex, 0x9F30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC06AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKHNAAKLPB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKHNAAKLPB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DDAILAIHLHL = ::System::Void (*)(::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_DDAILAIHLHL { static constexpr ::std::uintptr_t rva = 0xC06A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDAILAIHLHL"; using Fn = Fn_DDAILAIHLHL; };
    static ::System::Void DDAILAIHLHL(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKHNAAKLPB_DDAILAIHLHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKHNAAKLPB_DDAILAIHLHL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IFAEFDEIABL = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFAEFDEIABL { static constexpr ::std::uintptr_t rva = 0xC06A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFAEFDEIABL"; using Fn = Fn_IFAEFDEIABL; };
    static ::System::Void IFAEFDEIABL(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKHNAAKLPB_IFAEFDEIABL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKHNAAKLPB_IFAEFDEIABL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC06A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKHNAAKLPB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKHNAAKLPB_PJPFIHFAHGO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO_2 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO_2 { static constexpr ::std::uintptr_t rva = 0xC06A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO_2; };
    static ::System::Void PJPFIHFAHGO_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKHNAAKLPB_PJPFIHFAHGO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKHNAAKLPB_PJPFIHFAHGO_OFFSET_2);
        sdk_fn(sdk_method_info);
    }
    using Fn_EHLBFHGDKHO = ::System::Double (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHLBFHGDKHO { static constexpr ::std::uintptr_t rva = 0xC06A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHLBFHGDKHO"; using Fn = Fn_EHLBFHGDKHO; };
    static ::System::Double EHLBFHGDKHO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKHNAAKLPB_EHLBFHGDKHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKHNAAKLPB_EHLBFHGDKHO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LGKPIEPOPNN = ::System::Double (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LGKPIEPOPNN { static constexpr ::std::uintptr_t rva = 0xC06A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGKPIEPOPNN"; using Fn = Fn_LGKPIEPOPNN; };
    static ::System::Double LGKPIEPOPNN(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKHNAAKLPB_LGKPIEPOPNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKHNAAKLPB_LGKPIEPOPNN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDCGGICEKPN = ::System::Double (*)(::Il2CppObject*, ::System::Double, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDCGGICEKPN { static constexpr ::std::uintptr_t rva = 0xC06A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDCGGICEKPN"; using Fn = Fn_EDCGGICEKPN; };
    static ::System::Double EDCGGICEKPN(::Il2CppObject* a1, ::System::Double a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKHNAAKLPB_EDCGGICEKPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Il2CppObject*, ::System::Double, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKHNAAKLPB_EDCGGICEKPN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKHNAAKLPB) == 0x10, "JEKHNAAKLPB size mismatch");
UNITYSDK_DIAG_POP
