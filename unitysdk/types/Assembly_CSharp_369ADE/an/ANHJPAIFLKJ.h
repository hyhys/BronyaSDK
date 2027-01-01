#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define ANHJPAIFLKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170B5210)
#define ANHJPAIFLKJ_NIMPADIFBKJ_OFFSET UNITYSDK_OFFSET(0x170B4C10)
#define ANHJPAIFLKJ_MKBOIKJNJCB_OFFSET UNITYSDK_OFFSET(0x170B4DE0)
#define ANHJPAIFLKJ_MAELMLEBIMH_OFFSET UNITYSDK_OFFSET(0x170B4E60)

namespace offsets {
struct ANHJPAIFLKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77173u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLEDIKJGBHK = 0x10u;
    static constexpr ::std::size_t kField_ECKMPJKMOHN = 0x18u;
    static constexpr ::std::size_t kField_BJLGJEOBJBH = 0x1Cu;
    static constexpr ::std::size_t kField_DOHPGABAGNA = 0x5Cu;
    static constexpr ::std::size_t kField_HDIMLIAJGLL = 0x60u;
    static constexpr ::std::size_t kField_PGOFBBMGANH = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B5210u;
    static constexpr ::std::uintptr_t kRva_NIMPADIFBKJ = 0x170B4C10u;
    static constexpr ::std::uintptr_t kRva_MKBOIKJNJCB = 0x170B4DE0u;
    static constexpr ::std::uintptr_t kRva_MAELMLEBIMH = 0x170B4E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANHJPAIFLKJ_TypeDefinitionIndex = 77173u;
#pragma pack(push, 1)
class ANHJPAIFLKJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Plane>* PLEDIKJGBHK; // 0x10
    ::System::Single ECKMPJKMOHN; // 0x18
    ::UnityEngine::Matrix4x4 BJLGJEOBJBH; // 0x1C
    ::System::Single DOHPGABAGNA; // 0x5C
    ::System::Boolean HDIMLIAJGLL; // 0x60
    ::System::Boolean PGOFBBMGANH; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHJPAIFLKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHJPAIFLKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIMPADIFBKJ = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook_NIMPADIFBKJ { static constexpr ::std::uintptr_t rva = 0x170B4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIMPADIFBKJ"; using Fn = Fn_NIMPADIFBKJ; };
    ::System::Void NIMPADIFBKJ(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHJPAIFLKJ_NIMPADIFBKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHJPAIFLKJ_NIMPADIFBKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKBOIKJNJCB = ::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_MKBOIKJNJCB { static constexpr ::std::uintptr_t rva = 0x170B4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBOIKJNJCB"; using Fn = Fn_MKBOIKJNJCB; };
    ::System::Boolean MKBOIKJNJCB(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHJPAIFLKJ_MKBOIKJNJCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHJPAIFLKJ_MKBOIKJNJCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAELMLEBIMH = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MAELMLEBIMH { static constexpr ::std::uintptr_t rva = 0x170B4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAELMLEBIMH"; using Fn = Fn_MAELMLEBIMH; };
    ::System::Void MAELMLEBIMH(::UnityEngine::Camera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHJPAIFLKJ_MAELMLEBIMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHJPAIFLKJ_MAELMLEBIMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANHJPAIFLKJ) == 0x68, "ANHJPAIFLKJ size mismatch");
static_assert(offsetof(ANHJPAIFLKJ, PLEDIKJGBHK) == 0x10, "ANHJPAIFLKJ.PLEDIKJGBHK offset mismatch");
static_assert(offsetof(ANHJPAIFLKJ, ECKMPJKMOHN) == 0x18, "ANHJPAIFLKJ.ECKMPJKMOHN offset mismatch");
static_assert(offsetof(ANHJPAIFLKJ, BJLGJEOBJBH) == 0x1C, "ANHJPAIFLKJ.BJLGJEOBJBH offset mismatch");
static_assert(offsetof(ANHJPAIFLKJ, DOHPGABAGNA) == 0x5C, "ANHJPAIFLKJ.DOHPGABAGNA offset mismatch");
static_assert(offsetof(ANHJPAIFLKJ, HDIMLIAJGLL) == 0x60, "ANHJPAIFLKJ.HDIMLIAJGLL offset mismatch");
static_assert(offsetof(ANHJPAIFLKJ, PGOFBBMGANH) == 0x61, "ANHJPAIFLKJ.PGOFBBMGANH offset mismatch");
UNITYSDK_DIAG_POP
