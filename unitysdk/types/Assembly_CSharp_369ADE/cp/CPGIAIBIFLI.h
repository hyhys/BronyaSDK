#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CPGIAIBIFLI_CTOR_OFFSET UNITYSDK_OFFSET(0xF303D60)
#define CPGIAIBIFLI_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xF303C90)
#define CPGIAIBIFLI_BOJDAHKOBJP_OFFSET UNITYSDK_OFFSET(0xF303CA0)
#define CPGIAIBIFLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF303FF0)
#define CPGIAIBIFLI_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xF304080)
#define CPGIAIBIFLI_LCJMKJPECAP_OFFSET_2 UNITYSDK_OFFSET(0xF3040F0)
#define CPGIAIBIFLI_LCJMKJPECAP_OFFSET_3 UNITYSDK_OFFSET(0xF3041A0)
#define CPGIAIBIFLI_GGLEMDCIOKJ_OFFSET UNITYSDK_OFFSET(0xF3042A0)
#define CPGIAIBIFLI_MKIKLBPGFGI_OFFSET UNITYSDK_OFFSET(0xF304370)

namespace offsets {
struct CPGIAIBIFLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50790u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJGGIKFIOOF = 0x10u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF303D60u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xF303C90u;
    static constexpr ::std::uintptr_t kRva_BOJDAHKOBJP = 0xF303CA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF303FF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xF304080u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_2 = 0xF3040F0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_3 = 0xF3041A0u;
    static constexpr ::std::uintptr_t kRva_GGLEMDCIOKJ = 0xF3042A0u;
    static constexpr ::std::uintptr_t kRva_MKIKLBPGFGI = 0xF304370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPGIAIBIFLI_TypeDefinitionIndex = 50790u;
#pragma pack(push, 1)
class CPGIAIBIFLI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::FKDIDBGBGMF, ::UnityEngine::Vector3>* FJGGIKFIOOF; // 0x10
    ::System::Single m_Weight_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NGLFOJKOKBH*, ::RPGTools::Octree::Generation::OctreeAreaData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF303D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NGLFOJKOKBH* a1, ::RPGTools::Octree::Generation::OctreeAreaData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGIAIBIFLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGLFOJKOKBH*, ::RPGTools::Octree::Generation::OctreeAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGIAIBIFLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xF303C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGIAIBIFLI_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGIAIBIFLI_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOJDAHKOBJP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BOJDAHKOBJP { static constexpr ::std::uintptr_t rva = 0xF303CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOJDAHKOBJP"; using Fn = Fn_BOJDAHKOBJP; };
    ::Il2CppObject* BOJDAHKOBJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGIAIBIFLI_BOJDAHKOBJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGIAIBIFLI_BOJDAHKOBJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF303FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGIAIBIFLI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGIAIBIFLI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xF304080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGIAIBIFLI_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGIAIBIFLI_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_2 = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_2 { static constexpr ::std::uintptr_t rva = 0xF3040F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_2; };
    ::System::Boolean LCJMKJPECAP_2(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGIAIBIFLI_LCJMKJPECAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGIAIBIFLI_LCJMKJPECAP_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCJMKJPECAP_3 = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_3 { static constexpr ::std::uintptr_t rva = 0xF3041A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_3; };
    ::System::Boolean LCJMKJPECAP_3(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::FKDIDBGBGMF a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGIAIBIFLI_LCJMKJPECAP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGIAIBIFLI_LCJMKJPECAP_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GGLEMDCIOKJ = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single*, const ::MethodInfo*);
    struct Hook_GGLEMDCIOKJ { static constexpr ::std::uintptr_t rva = 0xF3042A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGLEMDCIOKJ"; using Fn = Fn_GGLEMDCIOKJ; };
    ::System::Boolean GGLEMDCIOKJ(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGIAIBIFLI_GGLEMDCIOKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGIAIBIFLI_GGLEMDCIOKJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MKIKLBPGFGI = ::UnityEngine::Vector3 (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_MKIKLBPGFGI { static constexpr ::std::uintptr_t rva = 0xF304370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKIKLBPGFGI"; using Fn = Fn_MKIKLBPGFGI; };
    ::UnityEngine::Vector3 MKIKLBPGFGI(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGIAIBIFLI_MKIKLBPGFGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGIAIBIFLI_MKIKLBPGFGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPGIAIBIFLI) == 0x20, "CPGIAIBIFLI size mismatch");
static_assert(offsetof(CPGIAIBIFLI, FJGGIKFIOOF) == 0x10, "CPGIAIBIFLI.FJGGIKFIOOF offset mismatch");
static_assert(offsetof(CPGIAIBIFLI, m_Weight_k_u_BackingField) == 0x18, "CPGIAIBIFLI.m_Weight_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
