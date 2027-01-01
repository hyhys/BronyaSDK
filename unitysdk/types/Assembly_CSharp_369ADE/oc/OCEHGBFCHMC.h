#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OCEHGBFCHMC_CTOR_OFFSET UNITYSDK_OFFSET(0xCE7A9B0)
#define OCEHGBFCHMC_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE7BB50)
#define OCEHGBFCHMC_LHGFLJABAOA_OFFSET UNITYSDK_OFFSET(0xCE7AA50)
#define OCEHGBFCHMC_HJNIMCNKGJO_OFFSET UNITYSDK_OFFSET(0xCE7B140)
#define OCEHGBFCHMC_DJPJKNKGLPC_OFFSET UNITYSDK_OFFSET(0xCE7B220)
#define OCEHGBFCHMC_PRELOAD_OFFSET UNITYSDK_OFFSET(0xCE7B2B0)
#define OCEHGBFCHMC_PRELOADVFSDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0xCE7B850)
#define OCEHGBFCHMC_SOLVEVFSDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0xCE7BA00)
#define OCEHGBFCHMC_HEBBLFJNFFJ_OFFSET UNITYSDK_OFFSET(0xCE7AF70)
#define OCEHGBFCHMC_IFFBNPAOGHJ_OFFSET UNITYSDK_OFFSET(0xCE7B060)

namespace offsets {
struct OCEHGBFCHMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77348u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJPKBELGNCM = 0x48u;
    static constexpr ::std::size_t kField_ICFFJIAGNDK = 0x50u;
    static constexpr ::std::uint32_t kStatic_MMDLGFNOMHA = 0x12880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE7A9B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE7BB50u;
    static constexpr ::std::uintptr_t kRva_LHGFLJABAOA = 0xCE7AA50u;
    static constexpr ::std::uintptr_t kRva_HJNIMCNKGJO = 0xCE7B140u;
    static constexpr ::std::uintptr_t kRva_DJPJKNKGLPC = 0xCE7B220u;
    static constexpr ::std::uintptr_t kRva_Preload = 0xCE7B2B0u;
    static constexpr int kSlot_Preload = 4;
    static constexpr ::std::uintptr_t kRva_m_PreloadVFSDataInternal = 0xCE7B850u;
    static constexpr int kSlot_m_PreloadVFSDataInternal = 6;
    static constexpr ::std::uintptr_t kRva_m_SolveVFSDataInternal = 0xCE7BA00u;
    static constexpr int kSlot_m_SolveVFSDataInternal = 9;
    static constexpr ::std::uintptr_t kRva_HEBBLFJNFFJ = 0xCE7AF70u;
    static constexpr ::std::uintptr_t kRva_IFFBNPAOGHJ = 0xCE7B060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCEHGBFCHMC_TypeDefinitionIndex = 77348u;
#pragma pack(push, 1)
class OCEHGBFCHMC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x38];
    ::LJFHKAJPFNE* BJPKBELGNCM; // 0x48
    ::Il2CppList<::DLLOHMOOHNE*>* ICFFJIAGNDK; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_MMDLGFNOMHA() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OCEHGBFCHMC_TypeDefinitionIndex, 0x12880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::LJFHKAJPFNE*, ::RPG::GameCore::StageBaseConfig*, ::RPG::GameCore::StageVoxelDataIndex*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE7A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJFHKAJPFNE* a1, ::RPG::GameCore::StageBaseConfig* a2, ::RPG::GameCore::StageVoxelDataIndex* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, ::RPG::GameCore::StageBaseConfig*, ::RPG::GameCore::StageVoxelDataIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE7BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LHGFLJABAOA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Byte*, const ::MethodInfo*);
    struct Hook_LHGFLJABAOA { static constexpr ::std::uintptr_t rva = 0xCE7AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHGFLJABAOA"; using Fn = Fn_LHGFLJABAOA; };
    ::System::Boolean LHGFLJABAOA(::UnityEngine::Vector3 a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_LHGFLJABAOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_LHGFLJABAOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HJNIMCNKGJO = ::System::Void (*)(void*, ::DLLOHMOOHNE*, const ::MethodInfo*);
    struct Hook_HJNIMCNKGJO { static constexpr ::std::uintptr_t rva = 0xCE7B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNIMCNKGJO"; using Fn = Fn_HJNIMCNKGJO; };
    ::System::Void HJNIMCNKGJO(::DLLOHMOOHNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_HJNIMCNKGJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLLOHMOOHNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_HJNIMCNKGJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJPJKNKGLPC = ::System::Void (*)(void*, ::DLLOHMOOHNE*, const ::MethodInfo*);
    struct Hook_DJPJKNKGLPC { static constexpr ::std::uintptr_t rva = 0xCE7B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJPJKNKGLPC"; using Fn = Fn_DJPJKNKGLPC; };
    ::System::Void DJPJKNKGLPC(::DLLOHMOOHNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_DJPJKNKGLPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLLOHMOOHNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_DJPJKNKGLPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Preload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Preload { static constexpr ::std::uintptr_t rva = 0xCE7B2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Preload"; using Fn = Fn_Preload; };
    ::System::Void Preload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_PRELOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Preload() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_PreloadVFSDataInternal = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_PreloadVFSDataInternal { static constexpr ::std::uintptr_t rva = 0xCE7B850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_PreloadVFSDataInternal"; using Fn = Fn_m_PreloadVFSDataInternal; };
    ::System::Void m_PreloadVFSDataInternal(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_PRELOADVFSDATAINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_PRELOADVFSDATAINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_m_PreloadVFSDataInternal(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_m_SolveVFSDataInternal = ::System::Void (*)(void*, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_m_SolveVFSDataInternal { static constexpr ::std::uintptr_t rva = 0xCE7BA00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_SolveVFSDataInternal"; using Fn = Fn_m_SolveVFSDataInternal; };
    ::System::Void m_SolveVFSDataInternal(::System::Int64 a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_SOLVEVFSDATAINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_SOLVEVFSDATAINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SolveVFSDataInternal(::System::Int64 a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_HEBBLFJNFFJ = ::System::Int64 (*)(::System::Int64, ::RPG::GameCore::StageVoxelDataIndex*, const ::MethodInfo*);
    struct Hook_HEBBLFJNFFJ { static constexpr ::std::uintptr_t rva = 0xCE7AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEBBLFJNFFJ"; using Fn = Fn_HEBBLFJNFFJ; };
    static ::System::Int64 HEBBLFJNFFJ(::System::Int64 a1, ::RPG::GameCore::StageVoxelDataIndex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_HEBBLFJNFFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, ::RPG::GameCore::StageVoxelDataIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_HEBBLFJNFFJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IFFBNPAOGHJ = ::System::Int32 (*)(::System::Int64, ::System::Int64, ::RPG::GameCore::StageVoxelDataIndex*, const ::MethodInfo*);
    struct Hook_IFFBNPAOGHJ { static constexpr ::std::uintptr_t rva = 0xCE7B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFFBNPAOGHJ"; using Fn = Fn_IFFBNPAOGHJ; };
    static ::System::Int32 IFFBNPAOGHJ(::System::Int64 a1, ::System::Int64 a2, ::RPG::GameCore::StageVoxelDataIndex* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEHGBFCHMC_IFFBNPAOGHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::System::Int64, ::RPG::GameCore::StageVoxelDataIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEHGBFCHMC_IFFBNPAOGHJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCEHGBFCHMC) == 0x58, "OCEHGBFCHMC size mismatch");
static_assert(offsetof(OCEHGBFCHMC, BJPKBELGNCM) == 0x48, "OCEHGBFCHMC.BJPKBELGNCM offset mismatch");
static_assert(offsetof(OCEHGBFCHMC, ICFFJIAGNDK) == 0x50, "OCEHGBFCHMC.ICFFJIAGNDK offset mismatch");
UNITYSDK_DIAG_POP
