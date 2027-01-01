#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JIAJFGCHLJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F52D0)
#define JIAJFGCHLJE_BMLDJHJOEIJ_OFFSET UNITYSDK_OFFSET(0xC0F49D0)
#define JIAJFGCHLJE_JNNLPMBPIPJ_OFFSET UNITYSDK_OFFSET(0xC0F4AC0)
#define JIAJFGCHLJE_MKBOIKJNJCB_OFFSET UNITYSDK_OFFSET(0xC0F4C70)
#define JIAJFGCHLJE_PAAMMDGDJLB_OFFSET UNITYSDK_OFFSET(0xC0F4D00)
#define JIAJFGCHLJE_OEOHEOIEIGB_OFFSET UNITYSDK_OFFSET(0xC0F4DC0)
#define JIAJFGCHLJE_MAELMLEBIMH_OFFSET UNITYSDK_OFFSET(0xC0F4E50)
#define JIAJFGCHLJE_FIJDPHOHGAA_OFFSET UNITYSDK_OFFSET(0xC0F51D0)
#define JIAJFGCHLJE_IAEMCNOMACK_OFFSET UNITYSDK_OFFSET(0xC0F5220)

namespace offsets {
struct JIAJFGCHLJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72862u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLEDIKJGBHK = 0x10u;
    static constexpr ::std::size_t kField_DMLLHEHHENA = 0x18u;
    static constexpr ::std::size_t kField_LDIOMMJKNKG = 0x19u;
    static constexpr ::std::size_t kField_OIEADEJHEIB = 0x1Cu;
    static constexpr ::std::size_t kField_HKPCHAPAMCG = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F52D0u;
    static constexpr ::std::uintptr_t kRva_BMLDJHJOEIJ = 0xC0F49D0u;
    static constexpr ::std::uintptr_t kRva_JNNLPMBPIPJ = 0xC0F4AC0u;
    static constexpr ::std::uintptr_t kRva_MKBOIKJNJCB = 0xC0F4C70u;
    static constexpr ::std::uintptr_t kRva_PAAMMDGDJLB = 0xC0F4D00u;
    static constexpr ::std::uintptr_t kRva_OEOHEOIEIGB = 0xC0F4DC0u;
    static constexpr ::std::uintptr_t kRva_MAELMLEBIMH = 0xC0F4E50u;
    static constexpr ::std::uintptr_t kRva_FIJDPHOHGAA = 0xC0F51D0u;
    static constexpr ::std::uintptr_t kRva_IAEMCNOMACK = 0xC0F5220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAJFGCHLJE_TypeDefinitionIndex = 72862u;
#pragma pack(push, 1)
class JIAJFGCHLJE : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Plane>* PLEDIKJGBHK; // 0x10
    ::System::Boolean DMLLHEHHENA; // 0x18
    ::System::Boolean LDIOMMJKNKG; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::UnityEngine::Matrix4x4 OIEADEJHEIB; // 0x1C
    ::UnityEngine::Matrix4x4 HKPCHAPAMCG; // 0x5C
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAJFGCHLJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAJFGCHLJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMLDJHJOEIJ = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_BMLDJHJOEIJ { static constexpr ::std::uintptr_t rva = 0xC0F49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLDJHJOEIJ"; using Fn = Fn_BMLDJHJOEIJ; };
    ::UnityEngine::Matrix4x4 BMLDJHJOEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAJFGCHLJE_BMLDJHJOEIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAJFGCHLJE_BMLDJHJOEIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNNLPMBPIPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNNLPMBPIPJ { static constexpr ::std::uintptr_t rva = 0xC0F4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNNLPMBPIPJ"; using Fn = Fn_JNNLPMBPIPJ; };
    ::System::Void JNNLPMBPIPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAJFGCHLJE_JNNLPMBPIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAJFGCHLJE_JNNLPMBPIPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKBOIKJNJCB = ::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_MKBOIKJNJCB { static constexpr ::std::uintptr_t rva = 0xC0F4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBOIKJNJCB"; using Fn = Fn_MKBOIKJNJCB; };
    ::System::Boolean MKBOIKJNJCB(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAJFGCHLJE_MKBOIKJNJCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAJFGCHLJE_MKBOIKJNJCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAAMMDGDJLB = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_PAAMMDGDJLB { static constexpr ::std::uintptr_t rva = 0xC0F4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAAMMDGDJLB"; using Fn = Fn_PAAMMDGDJLB; };
    ::System::Boolean PAAMMDGDJLB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Bounds* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAJFGCHLJE_PAAMMDGDJLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAJFGCHLJE_PAAMMDGDJLB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OEOHEOIEIGB = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OEOHEOIEIGB { static constexpr ::std::uintptr_t rva = 0xC0F4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEOHEOIEIGB"; using Fn = Fn_OEOHEOIEIGB; };
    ::System::Boolean OEOHEOIEIGB(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAJFGCHLJE_OEOHEOIEIGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAJFGCHLJE_OEOHEOIEIGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAELMLEBIMH = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*);
    struct Hook_MAELMLEBIMH { static constexpr ::std::uintptr_t rva = 0xC0F4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAELMLEBIMH"; using Fn = Fn_MAELMLEBIMH; };
    ::System::Void MAELMLEBIMH(::UnityEngine::Camera* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAJFGCHLJE_MAELMLEBIMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAJFGCHLJE_MAELMLEBIMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIJDPHOHGAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIJDPHOHGAA { static constexpr ::std::uintptr_t rva = 0xC0F51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIJDPHOHGAA"; using Fn = Fn_FIJDPHOHGAA; };
    ::System::Void FIJDPHOHGAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAJFGCHLJE_FIJDPHOHGAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAJFGCHLJE_FIJDPHOHGAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAEMCNOMACK = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*);
    struct Hook_IAEMCNOMACK { static constexpr ::std::uintptr_t rva = 0xC0F5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEMCNOMACK"; using Fn = Fn_IAEMCNOMACK; };
    ::System::Void IAEMCNOMACK(::Il2CppArray<::UnityEngine::Plane>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAJFGCHLJE_IAEMCNOMACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAJFGCHLJE_IAEMCNOMACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAJFGCHLJE) == 0xA0, "JIAJFGCHLJE size mismatch");
static_assert(offsetof(JIAJFGCHLJE, PLEDIKJGBHK) == 0x10, "JIAJFGCHLJE.PLEDIKJGBHK offset mismatch");
static_assert(offsetof(JIAJFGCHLJE, DMLLHEHHENA) == 0x18, "JIAJFGCHLJE.DMLLHEHHENA offset mismatch");
static_assert(offsetof(JIAJFGCHLJE, LDIOMMJKNKG) == 0x19, "JIAJFGCHLJE.LDIOMMJKNKG offset mismatch");
static_assert(offsetof(JIAJFGCHLJE, OIEADEJHEIB) == 0x1C, "JIAJFGCHLJE.OIEADEJHEIB offset mismatch");
static_assert(offsetof(JIAJFGCHLJE, HKPCHAPAMCG) == 0x5C, "JIAJFGCHLJE.HKPCHAPAMCG offset mismatch");
UNITYSDK_DIAG_POP
