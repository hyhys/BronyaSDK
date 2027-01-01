#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE89A7E0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_ATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE89A6F0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_ATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE89A700)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_DELTAPOSITION_OFFSET UNITYSDK_OFFSET(0xE89A710)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_DELTAPOSITION_OFFSET UNITYSDK_OFFSET(0xE89A730)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xE89A740)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xE89A750)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE89A760)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE89A770)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_INFOTEXT_OFFSET UNITYSDK_OFFSET(0xE89A780)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_INFOTEXT_OFFSET UNITYSDK_OFFSET(0xE89A790)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_PROGRESSCNT_OFFSET UNITYSDK_OFFSET(0xE89A7A0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_PROGRESSCNT_OFFSET UNITYSDK_OFFSET(0xE89A7B0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_PROGRESSTOTALCNT_OFFSET UNITYSDK_OFFSET(0xE89A7C0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_PROGRESSTOTALCNT_OFFSET UNITYSDK_OFFSET(0xE89A7D0)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelProgressTipsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80409u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InfoText_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AttachTransform_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ProgressCnt_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsLock_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_DeltaPosition_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ProgressTotalCnt_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89A7E0u;
    static constexpr ::std::uintptr_t kRva_get_AttachTransform = 0xE89A6F0u;
    static constexpr ::std::uintptr_t kRva_set_AttachTransform = 0xE89A700u;
    static constexpr ::std::uintptr_t kRva_get_DeltaPosition = 0xE89A710u;
    static constexpr ::std::uintptr_t kRva_set_DeltaPosition = 0xE89A730u;
    static constexpr ::std::uintptr_t kRva_get_IsLock = 0xE89A740u;
    static constexpr ::std::uintptr_t kRva_set_IsLock = 0xE89A750u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xE89A760u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xE89A770u;
    static constexpr ::std::uintptr_t kRva_get_InfoText = 0xE89A780u;
    static constexpr ::std::uintptr_t kRva_set_InfoText = 0xE89A790u;
    static constexpr ::std::uintptr_t kRva_get_ProgressCnt = 0xE89A7A0u;
    static constexpr ::std::uintptr_t kRva_set_ProgressCnt = 0xE89A7B0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressTotalCnt = 0xE89A7C0u;
    static constexpr ::std::uintptr_t kRva_set_ProgressTotalCnt = 0xE89A7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelProgressTipsData_TypeDefinitionIndex = 80409u;
#pragma pack(push, 1)
class FourRotateVoxelProgressTipsData : public ::Il2CppObject {
public:
    ::System::String* m_InfoText_k_u_BackingField; // 0x10
    ::UnityEngine::Transform* m_AttachTransform_k_u_BackingField; // 0x18
    ::System::Int32 m_ProgressCnt_k_u_BackingField; // 0x20
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x24
    ::System::Boolean m_IsLock_k_u_BackingField; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::UnityEngine::Vector3 m_DeltaPosition_k_u_BackingField; // 0x28
    ::System::Int32 m_ProgressTotalCnt_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachTransform { static constexpr ::std::uintptr_t rva = 0xE89A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachTransform"; using Fn = Fn_get_AttachTransform; };
    ::UnityEngine::Transform* get_AttachTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_ATTACHTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_ATTACHTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_AttachTransform { static constexpr ::std::uintptr_t rva = 0xE89A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachTransform"; using Fn = Fn_set_AttachTransform; };
    ::System::Void set_AttachTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_ATTACHTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_ATTACHTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaPosition { static constexpr ::std::uintptr_t rva = 0xE89A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaPosition"; using Fn = Fn_get_DeltaPosition; };
    ::UnityEngine::Vector3 get_DeltaPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_DELTAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_DELTAPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_DeltaPosition { static constexpr ::std::uintptr_t rva = 0xE89A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaPosition"; using Fn = Fn_set_DeltaPosition; };
    ::System::Void set_DeltaPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_DELTAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_DELTAPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLock { static constexpr ::std::uintptr_t rva = 0xE89A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLock"; using Fn = Fn_get_IsLock; };
    ::System::Boolean get_IsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_ISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLock { static constexpr ::std::uintptr_t rva = 0xE89A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLock"; using Fn = Fn_set_IsLock; };
    ::System::Void set_IsLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_ISLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_ISLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xE89A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xE89A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InfoText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfoText { static constexpr ::std::uintptr_t rva = 0xE89A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfoText"; using Fn = Fn_get_InfoText; };
    ::System::String* get_InfoText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_INFOTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_INFOTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InfoText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InfoText { static constexpr ::std::uintptr_t rva = 0xE89A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InfoText"; using Fn = Fn_set_InfoText; };
    ::System::Void set_InfoText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_INFOTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_INFOTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressCnt { static constexpr ::std::uintptr_t rva = 0xE89A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressCnt"; using Fn = Fn_get_ProgressCnt; };
    ::System::Int32 get_ProgressCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_PROGRESSCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_PROGRESSCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressCnt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ProgressCnt { static constexpr ::std::uintptr_t rva = 0xE89A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressCnt"; using Fn = Fn_set_ProgressCnt; };
    ::System::Void set_ProgressCnt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_PROGRESSCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_PROGRESSCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressTotalCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressTotalCnt { static constexpr ::std::uintptr_t rva = 0xE89A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressTotalCnt"; using Fn = Fn_get_ProgressTotalCnt; };
    ::System::Int32 get_ProgressTotalCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_PROGRESSTOTALCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_GET_PROGRESSTOTALCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressTotalCnt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ProgressTotalCnt { static constexpr ::std::uintptr_t rva = 0xE89A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressTotalCnt"; using Fn = Fn_set_ProgressTotalCnt; };
    ::System::Void set_ProgressTotalCnt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_PROGRESSTOTALCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELPROGRESSTIPSDATA_SET_PROGRESSTOTALCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelProgressTipsData) == 0x38, "FourRotateVoxelProgressTipsData size mismatch");
static_assert(offsetof(FourRotateVoxelProgressTipsData, m_InfoText_k_u_BackingField) == 0x10, "FourRotateVoxelProgressTipsData.m_InfoText_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelProgressTipsData, m_AttachTransform_k_u_BackingField) == 0x18, "FourRotateVoxelProgressTipsData.m_AttachTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelProgressTipsData, m_ProgressCnt_k_u_BackingField) == 0x20, "FourRotateVoxelProgressTipsData.m_ProgressCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelProgressTipsData, m_IsFinish_k_u_BackingField) == 0x24, "FourRotateVoxelProgressTipsData.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelProgressTipsData, m_IsLock_k_u_BackingField) == 0x25, "FourRotateVoxelProgressTipsData.m_IsLock_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelProgressTipsData, m_DeltaPosition_k_u_BackingField) == 0x28, "FourRotateVoxelProgressTipsData.m_DeltaPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelProgressTipsData, m_ProgressTotalCnt_k_u_BackingField) == 0x34, "FourRotateVoxelProgressTipsData.m_ProgressTotalCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
