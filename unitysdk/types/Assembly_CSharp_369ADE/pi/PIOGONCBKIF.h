#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PIOGONCBKIF_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BA6D0)
#define PIOGONCBKIF_ONBIND_OFFSET UNITYSDK_OFFSET(0xD3BA210)
#define PIOGONCBKIF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD3BA420)

namespace offsets {
struct PIOGONCBKIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74518u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCOIIOCJIDI = 0x68u;
    static constexpr ::std::size_t kField_BIIDDLHFPPG = 0x70u;
    static constexpr ::std::size_t kField_FCLGOLCJBOE = 0x78u;
    static constexpr ::std::size_t kField_AGOGNADGDNM = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BA6D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD3BA210u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD3BA420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIOGONCBKIF_TypeDefinitionIndex = 74518u;
#pragma pack(push, 1)
class PIOGONCBKIF : public ::FMPCODLIOLG {
public:
    using u_u_c = ::PIOGONCBKIF__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::PIOGONCBKIF__u_u_c_u_DisplayClass5_0;
    ::UnityEngine::UI::Text* CCOIIOCJIDI; // 0x68
    ::UnityEngine::Transform* BIIDDLHFPPG; // 0x70
    ::UnityEngine::Transform* FCLGOLCJBOE; // 0x78
    ::UnityEngine::Transform* AGOGNADGDNM; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOGONCBKIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOGONCBKIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD3BA210u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOGONCBKIF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOGONCBKIF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::MEDGOLOBNJM*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD3BA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::MEDGOLOBNJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOGONCBKIF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEDGOLOBNJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOGONCBKIF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIOGONCBKIF) == 0x88, "PIOGONCBKIF size mismatch");
static_assert(offsetof(PIOGONCBKIF, CCOIIOCJIDI) == 0x68, "PIOGONCBKIF.CCOIIOCJIDI offset mismatch");
static_assert(offsetof(PIOGONCBKIF, BIIDDLHFPPG) == 0x70, "PIOGONCBKIF.BIIDDLHFPPG offset mismatch");
static_assert(offsetof(PIOGONCBKIF, FCLGOLCJBOE) == 0x78, "PIOGONCBKIF.FCLGOLCJBOE offset mismatch");
static_assert(offsetof(PIOGONCBKIF, AGOGNADGDNM) == 0x80, "PIOGONCBKIF.AGOGNADGDNM offset mismatch");
UNITYSDK_DIAG_POP
