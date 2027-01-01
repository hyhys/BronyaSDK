#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarComparerBase.h"

#define GNGOEOKHKLE_CTOR_OFFSET UNITYSDK_OFFSET(0x175A8D60)
#define GNGOEOKHKLE_SET_ISLEVELFIRST_OFFSET UNITYSDK_OFFSET(0x175A89F0)
#define GNGOEOKHKLE_GET_ISLEVELFIRST_OFFSET UNITYSDK_OFFSET(0x175A8A00)
#define GNGOEOKHKLE_COMPAREIMPL_OFFSET UNITYSDK_OFFSET(0x175A8A10)
#define GNGOEOKHKLE_DAPFIKFKOFG_OFFSET UNITYSDK_OFFSET(0x175A8AB0)
#define GNGOEOKHKLE_KBAJGGONICJ_OFFSET UNITYSDK_OFFSET(0x175A8CC0)

namespace offsets {
struct GNGOEOKHKLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65428u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsLevelFirst_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A8D60u;
    static constexpr ::std::uintptr_t kRva_set_IsLevelFirst = 0x175A89F0u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelFirst = 0x175A8A00u;
    static constexpr ::std::uintptr_t kRva_m_CompareImpl = 0x175A8A10u;
    static constexpr int kSlot_m_CompareImpl = 8;
    static constexpr ::std::uintptr_t kRva_DAPFIKFKOFG = 0x175A8AB0u;
    static constexpr ::std::uintptr_t kRva_KBAJGGONICJ = 0x175A8CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNGOEOKHKLE_TypeDefinitionIndex = 65428u;
#pragma pack(push, 1)
class GNGOEOKHKLE : public ::RPG::Client::AvatarComparerBase {
public:
    ::System::Boolean m_IsLevelFirst_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGOEOKHKLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGOEOKHKLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLevelFirst = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLevelFirst { static constexpr ::std::uintptr_t rva = 0x175A89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLevelFirst"; using Fn = Fn_set_IsLevelFirst; };
    ::System::Void set_IsLevelFirst(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGOEOKHKLE_SET_ISLEVELFIRST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGOEOKHKLE_SET_ISLEVELFIRST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLevelFirst = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelFirst { static constexpr ::std::uintptr_t rva = 0x175A8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLevelFirst"; using Fn = Fn_get_IsLevelFirst; };
    ::System::Boolean get_IsLevelFirst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGOEOKHKLE_GET_ISLEVELFIRST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGOEOKHKLE_GET_ISLEVELFIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompareImpl = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CompareImpl { static constexpr ::std::uintptr_t rva = 0x175A8A10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CompareImpl"; using Fn = Fn_m_CompareImpl; };
    ::System::Int32 m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGOEOKHKLE_COMPAREIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGOEOKHKLE_COMPAREIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_DAPFIKFKOFG = ::System::Int32 (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_DAPFIKFKOFG { static constexpr ::std::uintptr_t rva = 0x175A8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPFIKFKOFG"; using Fn = Fn_DAPFIKFKOFG; };
    static ::System::Int32 DAPFIKFKOFG(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGOEOKHKLE_DAPFIKFKOFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGOEOKHKLE_DAPFIKFKOFG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KBAJGGONICJ = ::System::Int32 (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_KBAJGGONICJ { static constexpr ::std::uintptr_t rva = 0x175A8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBAJGGONICJ"; using Fn = Fn_KBAJGGONICJ; };
    static ::System::Int32 KBAJGGONICJ(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGOEOKHKLE_KBAJGGONICJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGOEOKHKLE_KBAJGGONICJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNGOEOKHKLE) == 0x20, "GNGOEOKHKLE size mismatch");
static_assert(offsetof(GNGOEOKHKLE, m_IsLevelFirst_k_u_BackingField) == 0x18, "GNGOEOKHKLE.m_IsLevelFirst_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
