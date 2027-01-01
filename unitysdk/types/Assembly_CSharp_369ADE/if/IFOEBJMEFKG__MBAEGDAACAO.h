#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFOEBJMEFKG_MBAEGDAACAO_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2FD20)
#define IFOEBJMEFKG_MBAEGDAACAO_GET_SHOULDPAUSE_OFFSET UNITYSDK_OFFSET(0x17A2FD00)
#define IFOEBJMEFKG_MBAEGDAACAO_SET_SHOULDPAUSE_OFFSET UNITYSDK_OFFSET(0x17A2FD10)

namespace offsets {
struct IFOEBJMEFKG__MBAEGDAACAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84132u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShouldPause_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A2FD20u;
    static constexpr ::std::uintptr_t kRva_get_ShouldPause = 0x17A2FD00u;
    static constexpr ::std::uintptr_t kRva_set_ShouldPause = 0x17A2FD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__MBAEGDAACAO_TypeDefinitionIndex = 84132u;
#pragma pack(push, 1)
class IFOEBJMEFKG__MBAEGDAACAO : public ::Il2CppObject {
public:
    ::System::Boolean m_ShouldPause_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A2FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_MBAEGDAACAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_MBAEGDAACAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldPause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldPause { static constexpr ::std::uintptr_t rva = 0x17A2FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldPause"; using Fn = Fn_get_ShouldPause; };
    ::System::Boolean get_ShouldPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_MBAEGDAACAO_GET_SHOULDPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_MBAEGDAACAO_GET_SHOULDPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldPause { static constexpr ::std::uintptr_t rva = 0x17A2FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldPause"; using Fn = Fn_set_ShouldPause; };
    ::System::Void set_ShouldPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_MBAEGDAACAO_SET_SHOULDPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_MBAEGDAACAO_SET_SHOULDPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__MBAEGDAACAO) == 0x18, "IFOEBJMEFKG__MBAEGDAACAO size mismatch");
static_assert(offsetof(IFOEBJMEFKG__MBAEGDAACAO, m_ShouldPause_k_u_BackingField) == 0x10, "IFOEBJMEFKG__MBAEGDAACAO.m_ShouldPause_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
