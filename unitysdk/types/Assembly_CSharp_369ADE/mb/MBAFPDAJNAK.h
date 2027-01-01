#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBAFPDAJNAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC87BC90)
#define MBAFPDAJNAK_GET_OPTIONINDEX_OFFSET UNITYSDK_OFFSET(0xC87BC70)
#define MBAFPDAJNAK_SET_OPTIONINDEX_OFFSET UNITYSDK_OFFSET(0xC87BC80)

namespace offsets {
struct MBAFPDAJNAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79134u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OptionIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC87BC90u;
    static constexpr ::std::uintptr_t kRva_get_OptionIndex = 0xC87BC70u;
    static constexpr ::std::uintptr_t kRva_set_OptionIndex = 0xC87BC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBAFPDAJNAK_TypeDefinitionIndex = 79134u;
#pragma pack(push, 1)
class MBAFPDAJNAK : public ::Il2CppObject {
public:
    ::System::Int32 m_OptionIndex_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC87BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAFPDAJNAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAFPDAJNAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionIndex { static constexpr ::std::uintptr_t rva = 0xC87BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionIndex"; using Fn = Fn_get_OptionIndex; };
    ::System::Int32 get_OptionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAFPDAJNAK_GET_OPTIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAFPDAJNAK_GET_OPTIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OptionIndex { static constexpr ::std::uintptr_t rva = 0xC87BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionIndex"; using Fn = Fn_set_OptionIndex; };
    ::System::Void set_OptionIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBAFPDAJNAK_SET_OPTIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBAFPDAJNAK_SET_OPTIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBAFPDAJNAK) == 0x18, "MBAFPDAJNAK size mismatch");
static_assert(offsetof(MBAFPDAJNAK, m_OptionIndex_k_u_BackingField) == 0x10, "MBAFPDAJNAK.m_OptionIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
