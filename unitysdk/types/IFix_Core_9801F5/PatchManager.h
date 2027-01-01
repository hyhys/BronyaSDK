#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_PATCHMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D972BB0)
#define IFIX_CORE_PATCHMANAGER_READMETHOD_OFFSET UNITYSDK_OFFSET(0x1D962F90)
#define IFIX_CORE_PATCHMANAGER_GETMAPID_OFFSET UNITYSDK_OFFSET(0x1D964940)
#define IFIX_CORE_PATCHMANAGER_GETMAPID_OFFSET_2 UNITYSDK_OFFSET(0x1D964E60)
#define IFIX_CORE_PATCHMANAGER_READSLOTINFO_OFFSET UNITYSDK_OFFSET(0x1D965190)
#define IFIX_CORE_PATCHMANAGER_LOG_OFFSET UNITYSDK_OFFSET(0x1D965820)
#define IFIX_CORE_PATCHMANAGER_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x1D9658B0)
#define IFIX_CORE_PATCHMANAGER_SETANONYMOUSSTOREYINFO_OFFSET UNITYSDK_OFFSET(0x1D965960)
#define IFIX_CORE_PATCHMANAGER_VALIDATEANONYMOUSSTOREYCTORINFO_OFFSET UNITYSDK_OFFSET(0x1D965B50)
#define IFIX_CORE_PATCHMANAGER_LOAD_OFFSET UNITYSDK_OFFSET(0x1D965CB0)
#define IFIX_CORE_PATCHMANAGER_LOADMANIFEST_OFFSET UNITYSDK_OFFSET(0x1D96B890)
#define IFIX_CORE_PATCHMANAGER_APPENDPATCH_OFFSET UNITYSDK_OFFSET(0x1D96DD20)
#define IFIX_CORE_PATCHMANAGER_MERGEWRAPPER_OFFSET UNITYSDK_OFFSET(0x1D971FA0)
#define IFIX_CORE_PATCHMANAGER_READMETHOD_M_0_OFFSET UNITYSDK_OFFSET(0x1D972CC0)

namespace IFix::Core {
namespace offsets {
struct PatchManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_f_u_am_cache0 = 0x530u;
    static constexpr ::std::uint32_t kStatic_removers = 0x538u;
    static constexpr ::std::uint32_t kStatic_DLog = 0x540u;
    static constexpr ::std::uint32_t kStatic_PatchedMethodIDs = 0x548u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D972BB0u;
    static constexpr ::std::uintptr_t kRva_readMethod = 0x1D962F90u;
    static constexpr ::std::uintptr_t kRva_getMapId = 0x1D964940u;
    static constexpr ::std::uintptr_t kRva_getMapId_2 = 0x1D964E60u;
    static constexpr ::std::uintptr_t kRva_readSlotInfo = 0x1D965190u;
    static constexpr ::std::uintptr_t kRva_Log = 0x1D965820u;
    static constexpr ::std::uintptr_t kRva_LogFormat = 0x1D9658B0u;
    static constexpr ::std::uintptr_t kRva_SetAnonymousStoreyInfo = 0x1D965960u;
    static constexpr ::std::uintptr_t kRva_ValidateAnonymousStoreyCtorInfo = 0x1D965B50u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1D965CB0u;
    static constexpr ::std::uintptr_t kRva_LoadManifest = 0x1D96B890u;
    static constexpr ::std::uintptr_t kRva_AppendPatch = 0x1D96DD20u;
    static constexpr ::std::uintptr_t kRva_MergeWrapper = 0x1D971FA0u;
    static constexpr ::std::uintptr_t kRva__readMethod_m_u_0 = 0x1D972CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PatchManager_TypeDefinitionIndex = 7126u;
#pragma pack(push, 1)
class PatchManager : public ::Il2CppObject {
public:
    using _readMethod_c_u_AnonStorey0 = ::IFix::Core::PatchManager___readMethod_c_u_AnonStorey0;
    using m_Load_c_u_AnonStorey1 = ::IFix::Core::PatchManager__m_Load_c_u_AnonStorey1;
    using m_Load_c_u_AnonStorey2 = ::IFix::Core::PatchManager__m_Load_c_u_AnonStorey2;
    using m_LoadManifest_c_u_AnonStorey3 = ::IFix::Core::PatchManager__m_LoadManifest_c_u_AnonStorey3;
    using m_AppendPatch_c_u_AnonStorey4 = ::IFix::Core::PatchManager__m_AppendPatch_c_u_AnonStorey4;
    using m_MergeWrapper_c_u_AnonStorey5 = ::IFix::Core::PatchManager__m_MergeWrapper_c_u_AnonStorey5;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_f_u_am_cache0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PatchManager_TypeDefinitionIndex, 0x530u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Reflection::Assembly*, ::System::Action*>** StaticGet_removers() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Reflection::Assembly*, ::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(PatchManager_TypeDefinitionIndex, 0x538u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DLog() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PatchManager_TypeDefinitionIndex, 0x540u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_PatchedMethodIDs() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(PatchManager_TypeDefinitionIndex, 0x548u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D972BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_readMethod = ::System::Reflection::MethodBase* (*)(::System::IO::BinaryReader*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_readMethod { static constexpr ::std::uintptr_t rva = 0x1D962F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "readMethod"; using Fn = Fn_readMethod; };
    static ::System::Reflection::MethodBase* readMethod(::System::IO::BinaryReader* a1, ::Il2CppArray<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_READMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::IO::BinaryReader*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_READMETHOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_getMapId = ::System::Int32 (*)(::Il2CppList<::System::Type*>*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_getMapId { static constexpr ::std::uintptr_t rva = 0x1D964940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getMapId"; using Fn = Fn_getMapId; };
    static ::System::Int32 getMapId(::Il2CppList<::System::Type*>* a1, ::System::Reflection::MethodBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_GETMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::System::Type*>*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_GETMAPID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_getMapId_2 = ::System::Int32 (*)(::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_getMapId_2 { static constexpr ::std::uintptr_t rva = 0x1D964E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getMapId"; using Fn = Fn_getMapId_2; };
    static ::System::Int32 getMapId_2(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_GETMAPID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_GETMAPID_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_readSlotInfo = ::Il2CppArray<::System::Int32>* (*)(::System::IO::BinaryReader*, ::Il2CppDictionary<::System::Reflection::MethodInfo_*, ::System::Int32>*, ::Il2CppArray<::System::Type*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_readSlotInfo { static constexpr ::std::uintptr_t rva = 0x1D965190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "readSlotInfo"; using Fn = Fn_readSlotInfo; };
    static ::Il2CppArray<::System::Int32>* readSlotInfo(::System::IO::BinaryReader* a1, ::Il2CppDictionary<::System::Reflection::MethodInfo_*, ::System::Int32>* a2, ::Il2CppArray<::System::Type*>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_READSLOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::IO::BinaryReader*, ::Il2CppDictionary<::System::Reflection::MethodInfo_*, ::System::Int32>*, ::Il2CppArray<::System::Type*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_READSLOTINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x1D965820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_LOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat { static constexpr ::std::uintptr_t rva = 0x1D9658B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat; };
    static ::System::Void LogFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_LOGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_LOGFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetAnonymousStoreyInfo = ::System::Void (*)(::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>*, ::System::Int32, ::System::Int32, ::IFix::Core::AnonymousStoreyInfo*, const ::MethodInfo*);
    struct Hook_SetAnonymousStoreyInfo { static constexpr ::std::uintptr_t rva = 0x1D965960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnonymousStoreyInfo"; using Fn = Fn_SetAnonymousStoreyInfo; };
    static ::System::Void SetAnonymousStoreyInfo(::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>* a1, ::System::Int32 a2, ::System::Int32 a3, ::IFix::Core::AnonymousStoreyInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_SETANONYMOUSSTOREYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>*, ::System::Int32, ::System::Int32, ::IFix::Core::AnonymousStoreyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_SETANONYMOUSSTOREYINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ValidateAnonymousStoreyCtorInfo = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ValidateAnonymousStoreyCtorInfo { static constexpr ::std::uintptr_t rva = 0x1D965B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateAnonymousStoreyCtorInfo"; using Fn = Fn_ValidateAnonymousStoreyCtorInfo; };
    static ::System::Void ValidateAnonymousStoreyCtorInfo(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_VALIDATEANONYMOUSSTOREYCTORINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_VALIDATEANONYMOUSSTOREYCTORINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Load = ::IFix::Core::VirtualMachine* (*)(::System::IO::Stream*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1D965CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::IFix::Core::VirtualMachine* Load(::System::IO::Stream* a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::VirtualMachine* (*)(::System::IO::Stream*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_LOAD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadManifest = ::IFix::Core::VirtualMachine* (*)(::System::IO::Stream*, ::Il2CppList<::System::String*>**, ::Il2CppList<::System::Int32>**, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoadManifest { static constexpr ::std::uintptr_t rva = 0x1D96B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadManifest"; using Fn = Fn_LoadManifest; };
    static ::IFix::Core::VirtualMachine* LoadManifest(::System::IO::Stream* a1, ::Il2CppList<::System::String*>** a2, ::Il2CppList<::System::Int32>** a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_LOADMANIFEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::VirtualMachine* (*)(::System::IO::Stream*, ::Il2CppList<::System::String*>**, ::Il2CppList<::System::Int32>**, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_LOADMANIFEST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendPatch = ::System::Void (*)(::IFix::Core::VirtualMachine*, ::System::IO::Stream*, ::Il2CppList<::System::Reflection::MethodBase*>*, ::Il2CppList<::System::Int32>*, ::System::String**, const ::MethodInfo*);
    struct Hook_AppendPatch { static constexpr ::std::uintptr_t rva = 0x1D96DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendPatch"; using Fn = Fn_AppendPatch; };
    static ::System::Void AppendPatch(::IFix::Core::VirtualMachine* a1, ::System::IO::Stream* a2, ::Il2CppList<::System::Reflection::MethodBase*>* a3, ::Il2CppList<::System::Int32>* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_APPENDPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IFix::Core::VirtualMachine*, ::System::IO::Stream*, ::Il2CppList<::System::Reflection::MethodBase*>*, ::Il2CppList<::System::Int32>*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_APPENDPATCH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MergeWrapper = ::System::Void (*)(::IFix::Core::VirtualMachine*, ::System::String*, ::Il2CppList<::System::Reflection::MethodBase*>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_MergeWrapper { static constexpr ::std::uintptr_t rva = 0x1D971FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeWrapper"; using Fn = Fn_MergeWrapper; };
    static ::System::Void MergeWrapper(::IFix::Core::VirtualMachine* a1, ::System::String* a2, ::Il2CppList<::System::Reflection::MethodBase*>* a3, ::Il2CppList<::System::Int32>* a4, ::Il2CppList<::System::Int32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_MERGEWRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IFix::Core::VirtualMachine*, ::System::String*, ::Il2CppList<::System::Reflection::MethodBase*>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_MERGEWRAPPER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__readMethod_m_u_0 = ::System::Type* (*)(::System::Reflection::ParameterInfo*, const ::MethodInfo*);
    struct Hook__readMethod_m_u_0 { static constexpr ::std::uintptr_t rva = 0x1D972CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<readMethod>m__0"; using Fn = Fn__readMethod_m_u_0; };
    static ::System::Type* _readMethod_m_u_0(::System::Reflection::ParameterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_READMETHOD_M_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Reflection::ParameterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_READMETHOD_M_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PatchManager) == 0x10, "PatchManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
