#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICNEOKACCHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x179908B0)
#define ICNEOKACCHJ_FMHMBLIAFDA_OFFSET UNITYSDK_OFFSET(0x1798FD40)
#define ICNEOKACCHJ_EFJMLNDJJDG_OFFSET UNITYSDK_OFFSET(0x1798FD90)
#define ICNEOKACCHJ_IDHFENOGGAP_OFFSET UNITYSDK_OFFSET(0x179905F0)
#define ICNEOKACCHJ_EPODBFKCPHH_OFFSET UNITYSDK_OFFSET(0x17990770)

namespace offsets {
struct ICNEOKACCHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABAJIOEFDFB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179908B0u;
    static constexpr ::std::uintptr_t kRva_FMHMBLIAFDA = 0x1798FD40u;
    static constexpr ::std::uintptr_t kRva_EFJMLNDJJDG = 0x1798FD90u;
    static constexpr int kSlot_EFJMLNDJJDG = 4;
    static constexpr ::std::uintptr_t kRva_IDHFENOGGAP = 0x179905F0u;
    static constexpr ::std::uintptr_t kRva_EPODBFKCPHH = 0x17990770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICNEOKACCHJ_TypeDefinitionIndex = 64962u;
#pragma pack(push, 1)
class ICNEOKACCHJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Material*>* ABAJIOEFDFB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179908B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNEOKACCHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNEOKACCHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMHMBLIAFDA = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_FMHMBLIAFDA { static constexpr ::std::uintptr_t rva = 0x1798FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHMBLIAFDA"; using Fn = Fn_FMHMBLIAFDA; };
    ::System::Void FMHMBLIAFDA(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNEOKACCHJ_FMHMBLIAFDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNEOKACCHJ_FMHMBLIAFDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFJMLNDJJDG = ::System::Void (*)(void*, ::FEGCOEBBCCC*, const ::MethodInfo*);
    struct Hook_EFJMLNDJJDG { static constexpr ::std::uintptr_t rva = 0x1798FD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EFJMLNDJJDG"; using Fn = Fn_EFJMLNDJJDG; };
    ::System::Void EFJMLNDJJDG(::FEGCOEBBCCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNEOKACCHJ_EFJMLNDJJDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEGCOEBBCCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNEOKACCHJ_EFJMLNDJJDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EFJMLNDJJDG(::FEGCOEBBCCC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IDHFENOGGAP = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_IDHFENOGGAP { static constexpr ::std::uintptr_t rva = 0x179905F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDHFENOGGAP"; using Fn = Fn_IDHFENOGGAP; };
    ::Il2CppArray<::UnityEngine::Material*>* IDHFENOGGAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNEOKACCHJ_IDHFENOGGAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNEOKACCHJ_IDHFENOGGAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPODBFKCPHH = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EPODBFKCPHH { static constexpr ::std::uintptr_t rva = 0x17990770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPODBFKCPHH"; using Fn = Fn_EPODBFKCPHH; };
    ::Il2CppArray<::UnityEngine::Material*>* EPODBFKCPHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNEOKACCHJ_EPODBFKCPHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNEOKACCHJ_EPODBFKCPHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICNEOKACCHJ) == 0x18, "ICNEOKACCHJ size mismatch");
static_assert(offsetof(ICNEOKACCHJ, ABAJIOEFDFB) == 0x10, "ICNEOKACCHJ.ABAJIOEFDFB offset mismatch");
UNITYSDK_DIAG_POP
