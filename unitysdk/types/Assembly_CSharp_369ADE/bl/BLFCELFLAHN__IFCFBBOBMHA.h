#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BLFCELFLAHN_IFCFBBOBMHA_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD8040)
#define BLFCELFLAHN_IFCFBBOBMHA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCAD9070)
#define BLFCELFLAHN_IFCFBBOBMHA_GLDLJMHAJJM_OFFSET UNITYSDK_OFFSET(0xCAD9290)

namespace offsets {
struct BLFCELFLAHN__IFCFBBOBMHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54514u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKLLIFDLNNO = 0x10u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x18u;
    static constexpr ::std::size_t kField_NOALMJLJJGC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD8040u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCAD9070u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_GLDLJMHAJJM = 0xCAD9290u;
    static constexpr int kSlot_GLDLJMHAJJM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLFCELFLAHN__IFCFBBOBMHA_TypeDefinitionIndex = 54514u;
#pragma pack(push, 1)
class BLFCELFLAHN__IFCFBBOBMHA : public ::Il2CppObject {
public:
    ::GJDPEGIFLGB* CKLLIFDLNNO; // 0x10
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x18
    ::UnityEngine::Vector3 NOALMJLJJGC; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_IFCFBBOBMHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_IFCFBBOBMHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::GJDPEGIFLGB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCAD9070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::GJDPEGIFLGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_IFCFBBOBMHA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJDPEGIFLGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_IFCFBBOBMHA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::GJDPEGIFLGB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GLDLJMHAJJM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GLDLJMHAJJM { static constexpr ::std::uintptr_t rva = 0xCAD9290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GLDLJMHAJJM"; using Fn = Fn_GLDLJMHAJJM; };
    ::System::Void GLDLJMHAJJM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_IFCFBBOBMHA_GLDLJMHAJJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_IFCFBBOBMHA_GLDLJMHAJJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GLDLJMHAJJM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLFCELFLAHN__IFCFBBOBMHA) == 0x30, "BLFCELFLAHN__IFCFBBOBMHA size mismatch");
static_assert(offsetof(BLFCELFLAHN__IFCFBBOBMHA, CKLLIFDLNNO) == 0x10, "BLFCELFLAHN__IFCFBBOBMHA.CKLLIFDLNNO offset mismatch");
static_assert(offsetof(BLFCELFLAHN__IFCFBBOBMHA, GKNBCPMJHMN) == 0x18, "BLFCELFLAHN__IFCFBBOBMHA.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(BLFCELFLAHN__IFCFBBOBMHA, NOALMJLJJGC) == 0x20, "BLFCELFLAHN__IFCFBBOBMHA.NOALMJLJJGC offset mismatch");
UNITYSDK_DIAG_POP
