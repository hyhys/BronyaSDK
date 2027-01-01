#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECLKHDGJJIM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BIIEODNJIGC_CTOR_OFFSET UNITYSDK_OFFSET(0xC556C10)
#define BIIEODNJIGC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC556A50)
#define BIIEODNJIGC_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0xC556B00)

namespace offsets {
struct BIIEODNJIGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75952u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKIBADKNGMK = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC556C10u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC556A50u;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0xC556B00u;
    static constexpr int kSlot_AGHABIKPPNO = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIIEODNJIGC_TypeDefinitionIndex = 75952u;
#pragma pack(push, 1)
class BIIEODNJIGC : public ::ECLKHDGJJIM {
public:
    ::UnityEngine::Vector2 HKIBADKNGMK; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC556C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIEODNJIGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIEODNJIGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC556A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::System::Single a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIEODNJIGC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIEODNJIGC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0xC556B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIEODNJIGC_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIEODNJIGC_AGHABIKPPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIIEODNJIGC) == 0x78, "BIIEODNJIGC size mismatch");
static_assert(offsetof(BIIEODNJIGC, HKIBADKNGMK) == 0x70, "BIIEODNJIGC.HKIBADKNGMK offset mismatch");
UNITYSDK_DIAG_POP
