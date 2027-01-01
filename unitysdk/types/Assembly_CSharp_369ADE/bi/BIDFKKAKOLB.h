#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define BIDFKKAKOLB_CTOR_OFFSET UNITYSDK_OFFSET(0xC54C370)
#define BIDFKKAKOLB_GET_ISDISKFULL_OFFSET UNITYSDK_OFFSET(0xC54C3D0)
#define BIDFKKAKOLB_SET_ISDISKFULL_OFFSET UNITYSDK_OFFSET(0xC54C3E0)

namespace offsets {
struct BIDFKKAKOLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63818u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDiskFull_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC54C370u;
    static constexpr ::std::uintptr_t kRva_get_IsDiskFull = 0xC54C3D0u;
    static constexpr ::std::uintptr_t kRva_set_IsDiskFull = 0xC54C3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIDFKKAKOLB_TypeDefinitionIndex = 63818u;
#pragma pack(push, 1)
class BIDFKKAKOLB : public ::System::Exception {
public:
    ::System::Boolean m_IsDiskFull_k_u_BackingField; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC54C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDFKKAKOLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDFKKAKOLB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDiskFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDiskFull { static constexpr ::std::uintptr_t rva = 0xC54C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDiskFull"; using Fn = Fn_get_IsDiskFull; };
    ::System::Boolean get_IsDiskFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDFKKAKOLB_GET_ISDISKFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDFKKAKOLB_GET_ISDISKFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDiskFull = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDiskFull { static constexpr ::std::uintptr_t rva = 0xC54C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDiskFull"; using Fn = Fn_set_IsDiskFull; };
    ::System::Void set_IsDiskFull(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDFKKAKOLB_SET_ISDISKFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDFKKAKOLB_SET_ISDISKFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIDFKKAKOLB) == 0x90, "BIDFKKAKOLB size mismatch");
static_assert(offsetof(BIDFKKAKOLB, m_IsDiskFull_k_u_BackingField) == 0x88, "BIDFKKAKOLB.m_IsDiskFull_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
