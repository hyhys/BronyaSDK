#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_DROPDOWN_OPTIONDATALIST_CTOR_OFFSET UNITYSDK_OFFSET(0x21497400)
#define TMPRO_TMP_DROPDOWN_OPTIONDATALIST_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x2149ABA0)
#define TMPRO_TMP_DROPDOWN_OPTIONDATALIST_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x2149ABB0)

namespace TMPro {
namespace offsets {
struct TMP_Dropdown__OptionDataList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46466u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Options = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21497400u;
    static constexpr ::std::uintptr_t kRva_get_options = 0x2149ABA0u;
    static constexpr ::std::uintptr_t kRva_set_options = 0x2149ABB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Dropdown__OptionDataList_TypeDefinitionIndex = 46466u;
#pragma pack(push, 1)
class TMP_Dropdown__OptionDataList : public ::Il2CppObject {
public:
    ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* m_Options; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21497400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATALIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATALIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_options = ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_options { static constexpr ::std::uintptr_t rva = 0x2149ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_options"; using Fn = Fn_get_options; };
    ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* get_options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATALIST_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATALIST_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_options = ::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>*, const ::MethodInfo*);
    struct Hook_set_options { static constexpr ::std::uintptr_t rva = 0x2149ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_options"; using Fn = Fn_set_options; };
    ::System::Void set_options(::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_OPTIONDATALIST_SET_OPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_OPTIONDATALIST_SET_OPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Dropdown__OptionDataList) == 0x18, "TMP_Dropdown__OptionDataList size mismatch");
static_assert(offsetof(TMP_Dropdown__OptionDataList, m_Options) == 0x10, "TMP_Dropdown__OptionDataList.m_Options offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
