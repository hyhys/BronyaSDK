#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define ABACJHJPDJK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA91590)
#define ABACJHJPDJK_ONBIND_OFFSET UNITYSDK_OFFSET(0xBA914D0)
#define ABACJHJPDJK_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xBA91530)

namespace offsets {
struct ABACJHJPDJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75068u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAAEBPABFFB = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA91590u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBA914D0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0xBA91530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABACJHJPDJK_TypeDefinitionIndex = 75068u;
#pragma pack(push, 1)
class ABACJHJPDJK : public ::FMPCODLIOLG {
public:
    ::MKFBEMBLFKO* IAAEBPABFFB; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA91590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABACJHJPDJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABACJHJPDJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBA914D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABACJHJPDJK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABACJHJPDJK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0xBA91530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABACJHJPDJK_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABACJHJPDJK_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABACJHJPDJK) == 0x70, "ABACJHJPDJK size mismatch");
static_assert(offsetof(ABACJHJPDJK, IAAEBPABFFB) == 0x68, "ABACJHJPDJK.IAAEBPABFFB offset mismatch");
UNITYSDK_DIAG_POP
