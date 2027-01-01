#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define DACFIOIMGBK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E7000)
#define DACFIOIMGBK_GET_RETURNVALUE_OFFSET UNITYSDK_OFFSET(0x1E3E7010)

namespace offsets {
struct DACFIOIMGBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5098u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReturnValue_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E7000u;
    static constexpr ::std::uintptr_t kRva_get_ReturnValue = 0x1E3E7010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DACFIOIMGBK_TypeDefinitionIndex = 5098u;
#pragma pack(push, 1)
class DACFIOIMGBK : public ::System::Attribute {
public:
    ::System::Boolean m_ReturnValue_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACFIOIMGBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACFIOIMGBK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReturnValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnValue { static constexpr ::std::uintptr_t rva = 0x1E3E7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReturnValue"; using Fn = Fn_get_ReturnValue; };
    ::System::Boolean get_ReturnValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACFIOIMGBK_GET_RETURNVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACFIOIMGBK_GET_RETURNVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DACFIOIMGBK) == 0x18, "DACFIOIMGBK size mismatch");
static_assert(offsetof(DACFIOIMGBK, m_ReturnValue_k_u_BackingField) == 0x10, "DACFIOIMGBK.m_ReturnValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
