#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKPAHEBOCFF.h"

#define CAFCDHBGLIL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5283A0)
#define CAFCDHBGLIL_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0xD528390)

namespace offsets {
struct CAFCDHBGLIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82709u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Percent_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5283A0u;
    static constexpr ::std::uintptr_t kRva_get_Percent = 0xD528390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAFCDHBGLIL_TypeDefinitionIndex = 82709u;
#pragma pack(push, 1)
class CAFCDHBGLIL : public ::FKPAHEBOCFF {
public:
    ::System::Single m_Percent_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5283A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFCDHBGLIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFCDHBGLIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Percent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Percent { static constexpr ::std::uintptr_t rva = 0xD528390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Percent"; using Fn = Fn_get_Percent; };
    ::System::Single get_Percent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFCDHBGLIL_GET_PERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFCDHBGLIL_GET_PERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAFCDHBGLIL) == 0x28, "CAFCDHBGLIL size mismatch");
static_assert(offsetof(CAFCDHBGLIL, m_Percent_k_u_BackingField) == 0x20, "CAFCDHBGLIL.m_Percent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
