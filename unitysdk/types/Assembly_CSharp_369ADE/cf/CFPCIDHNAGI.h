#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CFPCIDHNAGI_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF86E0)
#define CFPCIDHNAGI_GIKCFANKLID_OFFSET UNITYSDK_OFFSET(0xDFF85E0)

namespace offsets {
struct CFPCIDHNAGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87886u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFF86E0u;
    static constexpr ::std::uintptr_t kRva_GIKCFANKLID = 0xDFF85E0u;
    static constexpr int kSlot_GIKCFANKLID = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPCIDHNAGI_TypeDefinitionIndex = 87886u;
#pragma pack(push, 1)
class CFPCIDHNAGI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::CFPCIDHNAGI__u_u_c_u_DisplayClass0_0;
    using m_ConfirmAsync_d_u_0 = ::CFPCIDHNAGI__m_ConfirmAsync_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFF86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIKCFANKLID = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GIKCFANKLID { static constexpr ::std::uintptr_t rva = 0xDFF85E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GIKCFANKLID"; using Fn = Fn_GIKCFANKLID; };
    ::Il2CppObject* GIKCFANKLID(::System::UInt32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_GIKCFANKLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_GIKCFANKLID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GIKCFANKLID(::System::UInt32 a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPCIDHNAGI) == 0x10, "CFPCIDHNAGI size mismatch");
UNITYSDK_DIAG_POP
