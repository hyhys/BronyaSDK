#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEBKIEOBLPK.h"

#define FDCDMFMKHLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1710F540)
#define FDCDMFMKHLL_ONBIND_OFFSET UNITYSDK_OFFSET(0x1710ED80)
#define FDCDMFMKHLL_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1710EDD0)

namespace offsets {
struct FDCDMFMKHLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75169u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1710F540u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1710ED80u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x1710EDD0u;
    static constexpr int kSlot_NKPPGDENJAE = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDCDMFMKHLL_TypeDefinitionIndex = 75169u;
#pragma pack(push, 1)
class FDCDMFMKHLL : public ::BEBKIEOBLPK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1710F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCDMFMKHLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCDMFMKHLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1710ED80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCDMFMKHLL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCDMFMKHLL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x1710EDD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCDMFMKHLL_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCDMFMKHLL_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDCDMFMKHLL) == 0xB0, "FDCDMFMKHLL size mismatch");
UNITYSDK_DIAG_POP
