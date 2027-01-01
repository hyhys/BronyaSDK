#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPHCPLJMDKL_LBPKIHOFJPG_CTOR_OFFSET UNITYSDK_OFFSET(0x144C96F0)
#define DPHCPLJMDKL_LBPKIHOFJPG_AJEKEKFKOEI_OFFSET UNITYSDK_OFFSET(0x144CB1A0)

namespace offsets {
struct DPHCPLJMDKL__LBPKIHOFJPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144C96F0u;
    static constexpr ::std::uintptr_t kRva_AJEKEKFKOEI = 0x144CB1A0u;
    static constexpr int kSlot_AJEKEKFKOEI = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPHCPLJMDKL__LBPKIHOFJPG_TypeDefinitionIndex = 62450u;
#pragma pack(push, 1)
class DPHCPLJMDKL__LBPKIHOFJPG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144C96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_LBPKIHOFJPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_LBPKIHOFJPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJEKEKFKOEI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AJEKEKFKOEI { static constexpr ::std::uintptr_t rva = 0x144CB1A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AJEKEKFKOEI"; using Fn = Fn_AJEKEKFKOEI; };
    ::System::Void AJEKEKFKOEI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHCPLJMDKL_LBPKIHOFJPG_AJEKEKFKOEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHCPLJMDKL_LBPKIHOFJPG_AJEKEKFKOEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJEKEKFKOEI(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPHCPLJMDKL__LBPKIHOFJPG) == 0x10, "DPHCPLJMDKL__LBPKIHOFJPG size mismatch");
UNITYSDK_DIAG_POP
