#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TransformInterpolateMode.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/mk/MKHNMHOHEAK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DNCOLDFBNMD_CTOR_OFFSET UNITYSDK_OFFSET(0x137E57C0)
#define DNCOLDFBNMD_IGKLKLJCMBI_OFFSET UNITYSDK_OFFSET(0x137E5300)
#define DNCOLDFBNMD_CGNOBOOCGNB_OFFSET UNITYSDK_OFFSET(0x137E5480)
#define DNCOLDFBNMD_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x137E54D0)

namespace offsets {
struct DNCOLDFBNMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80121u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x18u;
    static constexpr ::std::size_t kField_NMBCMMJMIPA = 0x20u;
    static constexpr ::std::size_t kField_PIDMDPCMHKE = 0x30u;
    static constexpr ::std::size_t kField_PHOKGMINOOB = 0x3Cu;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x40u;
    static constexpr ::std::size_t kField_GGBKHGGBIBA = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137E57C0u;
    static constexpr ::std::uintptr_t kRva_IGKLKLJCMBI = 0x137E5300u;
    static constexpr int kSlot_IGKLKLJCMBI = 4;
    static constexpr ::std::uintptr_t kRva_CGNOBOOCGNB = 0x137E5480u;
    static constexpr int kSlot_CGNOBOOCGNB = 5;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x137E54D0u;
    static constexpr int kSlot_LJOLGCNKIEH = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNCOLDFBNMD_TypeDefinitionIndex = 80121u;
#pragma pack(push, 1)
class DNCOLDFBNMD : public ::MKHNMHOHEAK {
public:
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x18
    ::UnityEngine::Quaternion NMBCMMJMIPA; // 0x20
    ::UnityEngine::Vector3 PIDMDPCMHKE; // 0x30
    ::RPG::Client::LittleGame::TransformInterpolateMode PHOKGMINOOB; // 0x3C
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0x40
    ::System::Single GGBKHGGBIBA; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137E57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCOLDFBNMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCOLDFBNMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGKLKLJCMBI = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_IGKLKLJCMBI { static constexpr ::std::uintptr_t rva = 0x137E5300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IGKLKLJCMBI"; using Fn = Fn_IGKLKLJCMBI; };
    ::System::Void IGKLKLJCMBI(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCOLDFBNMD_IGKLKLJCMBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCOLDFBNMD_IGKLKLJCMBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IGKLKLJCMBI(::KPCDEJGJHBK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CGNOBOOCGNB = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_CGNOBOOCGNB { static constexpr ::std::uintptr_t rva = 0x137E5480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGNOBOOCGNB"; using Fn = Fn_CGNOBOOCGNB; };
    ::System::Void CGNOBOOCGNB(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCOLDFBNMD_CGNOBOOCGNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCOLDFBNMD_CGNOBOOCGNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGNOBOOCGNB(::KPCDEJGJHBK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::KPCDEJGJHBK*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x137E54D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::KPCDEJGJHBK* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNCOLDFBNMD_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNCOLDFBNMD_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::KPCDEJGJHBK* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNCOLDFBNMD) == 0x50, "DNCOLDFBNMD size mismatch");
static_assert(offsetof(DNCOLDFBNMD, PDJGEDNLBKJ) == 0x18, "DNCOLDFBNMD.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(DNCOLDFBNMD, NMBCMMJMIPA) == 0x20, "DNCOLDFBNMD.NMBCMMJMIPA offset mismatch");
static_assert(offsetof(DNCOLDFBNMD, PIDMDPCMHKE) == 0x30, "DNCOLDFBNMD.PIDMDPCMHKE offset mismatch");
static_assert(offsetof(DNCOLDFBNMD, PHOKGMINOOB) == 0x3C, "DNCOLDFBNMD.PHOKGMINOOB offset mismatch");
static_assert(offsetof(DNCOLDFBNMD, PGJJCGGBCKK) == 0x40, "DNCOLDFBNMD.PGJJCGGBCKK offset mismatch");
static_assert(offsetof(DNCOLDFBNMD, GGBKHGGBIBA) == 0x4C, "DNCOLDFBNMD.GGBKHGGBIBA offset mismatch");
UNITYSDK_DIAG_POP
