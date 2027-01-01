#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTSERIALIZERMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0xB8DCDF0)
#define HDG_RDTSERIALIZERMATERIAL_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8DC1C0)
#define HDG_RDTSERIALIZERMATERIAL_HDG_RDTSERIALIZERINTERFACE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8DC7E0)
#define HDG_RDTSERIALIZERMATERIAL_HDG_RDTSERIALIZERINTERFACE_WRITE_OFFSET UNITYSDK_OFFSET(0xB8DC830)
#define HDG_RDTSERIALIZERMATERIAL_HDG_RDTSERIALIZERINTERFACE_READ_OFFSET UNITYSDK_OFFSET(0xB8DC880)
#define HDG_RDTSERIALIZERMATERIAL_UPDATESHADERPARAMETERS_OFFSET UNITYSDK_OFFSET(0xB8DC8D0)
#define HDG_RDTSERIALIZERMATERIAL_ADDSHADERPARAMETERS_OFFSET UNITYSDK_OFFSET(0xB8DC250)

namespace Hdg {
namespace offsets {
struct rdtSerializerMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8DCDF0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0xB8DC1C0u;
    static constexpr ::std::uintptr_t kRva_Hdg_rdtSerializerInterface_Deserialize = 0xB8DC7E0u;
    static constexpr int kSlot_Hdg_rdtSerializerInterface_Deserialize = 4;
    static constexpr ::std::uintptr_t kRva_Hdg_rdtSerializerInterface_Write = 0xB8DC830u;
    static constexpr int kSlot_Hdg_rdtSerializerInterface_Write = 5;
    static constexpr ::std::uintptr_t kRva_Hdg_rdtSerializerInterface_Read = 0xB8DC880u;
    static constexpr int kSlot_Hdg_rdtSerializerInterface_Read = 6;
    static constexpr ::std::uintptr_t kRva_UpdateShaderParameters = 0xB8DC8D0u;
    static constexpr ::std::uintptr_t kRva_m_AddShaderParameters = 0xB8DC250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtSerializerMaterial_TypeDefinitionIndex = 48835u;
#pragma pack(push, 1)
class rdtSerializerMaterial : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8DCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::Il2CppObject* (*)(::Il2CppObject*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0xB8DC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::Il2CppObject* Serialize(::Il2CppObject* a1, ::Hdg::rdtSerializerRegistry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMATERIAL_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMATERIAL_SERIALIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hdg_rdtSerializerInterface_Deserialize = ::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_Hdg_rdtSerializerInterface_Deserialize { static constexpr ::std::uintptr_t rva = 0xB8DC7E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Hdg.rdtSerializerInterface.Deserialize"; using Fn = Fn_Hdg_rdtSerializerInterface_Deserialize; };
    ::Il2CppObject* Hdg_rdtSerializerInterface_Deserialize(::Hdg::rdtSerializerRegistry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMATERIAL_HDG_RDTSERIALIZERINTERFACE_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMATERIAL_HDG_RDTSERIALIZERINTERFACE_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Hdg_rdtSerializerInterface_Deserialize(::Hdg::rdtSerializerRegistry* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Hdg_rdtSerializerInterface_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Hdg_rdtSerializerInterface_Write { static constexpr ::std::uintptr_t rva = 0xB8DC830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Hdg.rdtSerializerInterface.Write"; using Fn = Fn_Hdg_rdtSerializerInterface_Write; };
    ::System::Void Hdg_rdtSerializerInterface_Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMATERIAL_HDG_RDTSERIALIZERINTERFACE_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMATERIAL_HDG_RDTSERIALIZERINTERFACE_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Hdg_rdtSerializerInterface_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Hdg_rdtSerializerInterface_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Hdg_rdtSerializerInterface_Read { static constexpr ::std::uintptr_t rva = 0xB8DC880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Hdg.rdtSerializerInterface.Read"; using Fn = Fn_Hdg_rdtSerializerInterface_Read; };
    ::System::Void Hdg_rdtSerializerInterface_Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMATERIAL_HDG_RDTSERIALIZERINTERFACE_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMATERIAL_HDG_RDTSERIALIZERINTERFACE_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Hdg_rdtSerializerInterface_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_UpdateShaderParameters = ::System::Void (*)(::UnityEngine::Material*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, const ::MethodInfo*);
    struct Hook_UpdateShaderParameters { static constexpr ::std::uintptr_t rva = 0xB8DC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateShaderParameters"; using Fn = Fn_UpdateShaderParameters; };
    static ::System::Void UpdateShaderParameters(::UnityEngine::Material* a1, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMATERIAL_UPDATESHADERPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMATERIAL_UPDATESHADERPARAMETERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AddShaderParameters = ::System::Void (*)(::UnityEngine::Material*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_m_AddShaderParameters { static constexpr ::std::uintptr_t rva = 0xB8DC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddShaderParameters"; using Fn = Fn_m_AddShaderParameters; };
    static ::System::Void m_AddShaderParameters(::UnityEngine::Material* a1, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>* a2, ::Hdg::rdtSerializerRegistry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMATERIAL_ADDSHADERPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::Il2CppList<::Hdg::rdtTcpMessageComponents__Property>*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMATERIAL_ADDSHADERPARAMETERS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtSerializerMaterial) == 0x10, "rdtSerializerMaterial size mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
