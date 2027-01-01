#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNHNLPIHONJ_JEFFCGAFIEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1411B0)
#define KNHNLPIHONJ_JEFFCGAFIEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1411C0)
#define KNHNLPIHONJ_JEFFCGAFIEM_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x1F141170)
#define KNHNLPIHONJ_JEFFCGAFIEM_COMPARE_OFFSET UNITYSDK_OFFSET(0x1F1411A0)

namespace offsets {
struct KNHNLPIHONJ__JEFFCGAFIEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10669u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x3C6D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1411B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F1411C0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x1F141170u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1F1411A0u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNHNLPIHONJ__JEFFCGAFIEM_TypeDefinitionIndex = 10669u;
#pragma pack(push, 1)
class KNHNLPIHONJ__JEFFCGAFIEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KNHNLPIHONJ__JEFFCGAFIEM** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::KNHNLPIHONJ__JEFFCGAFIEM**>(::Il2CppClass::GetStaticFieldFromIndex(KNHNLPIHONJ__JEFFCGAFIEM_TypeDefinitionIndex, 0x3C6D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1411B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_JEFFCGAFIEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_JEFFCGAFIEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F1411C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_JEFFCGAFIEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_JEFFCGAFIEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::KNHNLPIHONJ__JEFFCGAFIEM* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x1F141170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::KNHNLPIHONJ__JEFFCGAFIEM* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_JEFFCGAFIEM_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNHNLPIHONJ__JEFFCGAFIEM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_JEFFCGAFIEM_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::KNHNLPIHONJ__BlobLabel, ::KNHNLPIHONJ__BlobLabel, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1F1411A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::KNHNLPIHONJ__BlobLabel a1, ::KNHNLPIHONJ__BlobLabel a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_JEFFCGAFIEM_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KNHNLPIHONJ__BlobLabel, ::KNHNLPIHONJ__BlobLabel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_JEFFCGAFIEM_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::KNHNLPIHONJ__BlobLabel a1, ::KNHNLPIHONJ__BlobLabel a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNHNLPIHONJ__JEFFCGAFIEM) == 0x10, "KNHNLPIHONJ__JEFFCGAFIEM size mismatch");
UNITYSDK_DIAG_POP
