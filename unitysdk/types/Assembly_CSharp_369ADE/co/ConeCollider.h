#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseCustomCollider.h"

#define RPG_CLIENT_CONECOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE73630)
#define RPG_CLIENT_CONECOLLIDER_SUBMITBYANGLE_OFFSET UNITYSDK_OFFSET(0xDE71BC0)
#define RPG_CLIENT_CONECOLLIDER_SUBMITBYRADIUS_OFFSET UNITYSDK_OFFSET(0xDE71E30)
#define RPG_CLIENT_CONECOLLIDER_RECREATE_OFFSET UNITYSDK_OFFSET(0xDE71C50)
#define RPG_CLIENT_CONECOLLIDER_IDIHOCHBCEK_OFFSET UNITYSDK_OFFSET(0xDE71ED0)
#define RPG_CLIENT_CONECOLLIDER_JJGAOFKPPCM_OFFSET UNITYSDK_OFFSET(0xDE728A0)

namespace RPG::Client {
namespace offsets {
struct ConeCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72057u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_radius = 0x28u;
    static constexpr ::std::size_t kField_m_length = 0x2Cu;
    static constexpr ::std::size_t kField_m_useOpenAngle = 0x30u;
    static constexpr ::std::size_t kField_m_openAngle = 0x34u;
    static constexpr ::std::size_t kField_m_numVertices = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE73630u;
    static constexpr ::std::uintptr_t kRva_SubmitByAngle = 0xDE71BC0u;
    static constexpr ::std::uintptr_t kRva_SubmitByRadius = 0xDE71E30u;
    static constexpr ::std::uintptr_t kRva_ReCreate = 0xDE71C50u;
    static constexpr ::std::uintptr_t kRva_IDIHOCHBCEK = 0xDE71ED0u;
    static constexpr ::std::uintptr_t kRva_JJGAOFKPPCM = 0xDE728A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConeCollider_TypeDefinitionIndex = 72057u;
#pragma pack(push, 1)
class ConeCollider : public ::RPG::Client::BaseCustomCollider {
public:
    ::System::Single m_radius; // 0x28
    ::System::Single m_length; // 0x2C
    ::System::Boolean m_useOpenAngle; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single m_openAngle; // 0x34
    ::System::Int32 m_numVertices; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE73630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONECOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONECOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitByAngle = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SubmitByAngle { static constexpr ::std::uintptr_t rva = 0xDE71BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitByAngle"; using Fn = Fn_SubmitByAngle; };
    ::System::Void SubmitByAngle(::System::Single a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONECOLLIDER_SUBMITBYANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONECOLLIDER_SUBMITBYANGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SubmitByRadius = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SubmitByRadius { static constexpr ::std::uintptr_t rva = 0xDE71E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitByRadius"; using Fn = Fn_SubmitByRadius; };
    ::System::Void SubmitByRadius(::System::Single a1, ::System::Single a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONECOLLIDER_SUBMITBYRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONECOLLIDER_SUBMITBYRADIUS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReCreate = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReCreate { static constexpr ::std::uintptr_t rva = 0xDE71C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReCreate"; using Fn = Fn_ReCreate; };
    ::System::Void ReCreate(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Single a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONECOLLIDER_RECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONECOLLIDER_RECREATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IDIHOCHBCEK = ::UnityEngine::Mesh* (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDIHOCHBCEK { static constexpr ::std::uintptr_t rva = 0xDE71ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDIHOCHBCEK"; using Fn = Fn_IDIHOCHBCEK; };
    ::UnityEngine::Mesh* IDIHOCHBCEK(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONECOLLIDER_IDIHOCHBCEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONECOLLIDER_IDIHOCHBCEK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JJGAOFKPPCM = ::UnityEngine::Mesh* (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_JJGAOFKPPCM { static constexpr ::std::uintptr_t rva = 0xDE728A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGAOFKPPCM"; using Fn = Fn_JJGAOFKPPCM; };
    ::UnityEngine::Mesh* JJGAOFKPPCM(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONECOLLIDER_JJGAOFKPPCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONECOLLIDER_JJGAOFKPPCM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConeCollider) == 0x40, "ConeCollider size mismatch");
static_assert(offsetof(ConeCollider, m_radius) == 0x28, "ConeCollider.m_radius offset mismatch");
static_assert(offsetof(ConeCollider, m_length) == 0x2C, "ConeCollider.m_length offset mismatch");
static_assert(offsetof(ConeCollider, m_useOpenAngle) == 0x30, "ConeCollider.m_useOpenAngle offset mismatch");
static_assert(offsetof(ConeCollider, m_openAngle) == 0x34, "ConeCollider.m_openAngle offset mismatch");
static_assert(offsetof(ConeCollider, m_numVertices) == 0x38, "ConeCollider.m_numVertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
