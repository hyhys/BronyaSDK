#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"

#define IKMHDJELNLE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE41900)
#define IKMHDJELNLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE41A30)
#define IKMHDJELNLE_GGLEMDCIOKJ_OFFSET UNITYSDK_OFFSET(0xBE41AD0)
#define IKMHDJELNLE_GOLFBHLCJGJ_OFFSET UNITYSDK_OFFSET(0xBE41C50)
#define IKMHDJELNLE_GOLFBHLCJGJ_OFFSET_2 UNITYSDK_OFFSET(0xBE41E20)
#define IKMHDJELNLE_HNFHGHPHDAM_OFFSET UNITYSDK_OFFSET(0xBE41F50)

namespace offsets {
struct IKMHDJELNLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50791u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHLBAMHPGFG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE41900u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE41A30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GGLEMDCIOKJ = 0xBE41AD0u;
    static constexpr ::std::uintptr_t kRva_GOLFBHLCJGJ = 0xBE41C50u;
    static constexpr ::std::uintptr_t kRva_GOLFBHLCJGJ_2 = 0xBE41E20u;
    static constexpr ::std::uintptr_t kRva_HNFHGHPHDAM = 0xBE41F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMHDJELNLE_TypeDefinitionIndex = 50791u;
#pragma pack(push, 1)
class IKMHDJELNLE : public ::Il2CppObject {
public:
    using m_ForEachAreaNode_d_u_6 = ::IKMHDJELNLE__m_ForEachAreaNode_d_u_6;
    ::Il2CppArray<::CPGIAIBIFLI*>* IHLBAMHPGFG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NGLFOJKOKBH*, ::Il2CppArray<::RPGTools::Octree::Generation::OctreeAreaData*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE41900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NGLFOJKOKBH* a1, ::Il2CppArray<::RPGTools::Octree::Generation::OctreeAreaData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMHDJELNLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGLFOJKOKBH*, ::Il2CppArray<::RPGTools::Octree::Generation::OctreeAreaData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMHDJELNLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE41A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMHDJELNLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMHDJELNLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGLEMDCIOKJ = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single*, const ::MethodInfo*);
    struct Hook_GGLEMDCIOKJ { static constexpr ::std::uintptr_t rva = 0xBE41AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGLEMDCIOKJ"; using Fn = Fn_GGLEMDCIOKJ; };
    ::System::Boolean GGLEMDCIOKJ(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMHDJELNLE_GGLEMDCIOKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMHDJELNLE_GGLEMDCIOKJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GOLFBHLCJGJ = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GOLFBHLCJGJ { static constexpr ::std::uintptr_t rva = 0xBE41C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLFBHLCJGJ"; using Fn = Fn_GOLFBHLCJGJ; };
    ::System::Boolean GOLFBHLCJGJ(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMHDJELNLE_GOLFBHLCJGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMHDJELNLE_GOLFBHLCJGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GOLFBHLCJGJ_2 = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_GOLFBHLCJGJ_2 { static constexpr ::std::uintptr_t rva = 0xBE41E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLFBHLCJGJ"; using Fn = Fn_GOLFBHLCJGJ_2; };
    ::System::Boolean GOLFBHLCJGJ_2(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::FKDIDBGBGMF a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMHDJELNLE_GOLFBHLCJGJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMHDJELNLE_GOLFBHLCJGJ_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HNFHGHPHDAM = ::Il2CppObject* (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_HNFHGHPHDAM { static constexpr ::std::uintptr_t rva = 0xBE41F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNFHGHPHDAM"; using Fn = Fn_HNFHGHPHDAM; };
    ::Il2CppObject* HNFHGHPHDAM(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMHDJELNLE_HNFHGHPHDAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMHDJELNLE_HNFHGHPHDAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMHDJELNLE) == 0x18, "IKMHDJELNLE size mismatch");
static_assert(offsetof(IKMHDJELNLE, IHLBAMHPGFG) == 0x10, "IKMHDJELNLE.IHLBAMHPGFG offset mismatch");
UNITYSDK_DIAG_POP
