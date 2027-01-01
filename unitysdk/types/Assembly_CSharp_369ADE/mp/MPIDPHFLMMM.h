#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/df/DFDIEEHGJED.h"

#define MPIDPHFLMMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9CC30)
#define MPIDPHFLMMM_MKEIHAPPOMK_OFFSET UNITYSDK_OFFSET(0xCA9C7A0)
#define MPIDPHFLMMM_EIGDBCEEPJF_OFFSET UNITYSDK_OFFSET(0xCA9C970)
#define MPIDPHFLMMM_LBGLEMCBFFN_OFFSET UNITYSDK_OFFSET(0xCA9CAD0)

namespace offsets {
struct MPIDPHFLMMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82019u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJLINBKDBGI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9CC30u;
    static constexpr ::std::uintptr_t kRva_MKEIHAPPOMK = 0xCA9C7A0u;
    static constexpr ::std::uintptr_t kRva_EIGDBCEEPJF = 0xCA9C970u;
    static constexpr ::std::uintptr_t kRva_LBGLEMCBFFN = 0xCA9CAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPIDPHFLMMM_TypeDefinitionIndex = 82019u;
#pragma pack(push, 1)
class MPIDPHFLMMM : public ::DFDIEEHGJED {
public:
    using AJIEDLMBLNH = ::MPIDPHFLMMM__AJIEDLMBLNH;
    ::Il2CppList<::MPIDPHFLMMM__AJIEDLMBLNH*>* NJLINBKDBGI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPIDPHFLMMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPIDPHFLMMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKEIHAPPOMK = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MKEIHAPPOMK { static constexpr ::std::uintptr_t rva = 0xCA9C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKEIHAPPOMK"; using Fn = Fn_MKEIHAPPOMK; };
    ::System::Void MKEIHAPPOMK(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPIDPHFLMMM_MKEIHAPPOMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPIDPHFLMMM_MKEIHAPPOMK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EIGDBCEEPJF = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EIGDBCEEPJF { static constexpr ::std::uintptr_t rva = 0xCA9C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIGDBCEEPJF"; using Fn = Fn_EIGDBCEEPJF; };
    ::System::Void EIGDBCEEPJF(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPIDPHFLMMM_EIGDBCEEPJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPIDPHFLMMM_EIGDBCEEPJF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LBGLEMCBFFN = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LBGLEMCBFFN { static constexpr ::std::uintptr_t rva = 0xCA9CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBGLEMCBFFN"; using Fn = Fn_LBGLEMCBFFN; };
    ::System::Void LBGLEMCBFFN(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPIDPHFLMMM_LBGLEMCBFFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPIDPHFLMMM_LBGLEMCBFFN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPIDPHFLMMM) == 0x18, "MPIDPHFLMMM size mismatch");
static_assert(offsetof(MPIDPHFLMMM, NJLINBKDBGI) == 0x10, "MPIDPHFLMMM.NJLINBKDBGI offset mismatch");
UNITYSDK_DIAG_POP
