#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANLOADACF_OFFSET UNITYSDK_OFFSET(0x3088170)
#define CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANLOADACB_OFFSET UNITYSDK_OFFSET(0x3088230)
#define CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANLOADACBWITHAWB_OFFSET UNITYSDK_OFFSET(0x30882F0)
#define CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANATTACHAWB_OFFSET UNITYSDK_OFFSET(0x3088300)

namespace CriWare {
namespace offsets {
struct CriAtomPlugin__FileOpenCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41563u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_freeBindsCount = 0x0u;
    static constexpr ::std::size_t kField_freeFilesCount = 0x4u;
    static constexpr ::std::size_t kField_freeLoadersCount = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_CanLoadAcf = 0x3088170u;
    static constexpr ::std::uintptr_t kRva_get_CanLoadAcb = 0x3088230u;
    static constexpr ::std::uintptr_t kRva_get_CanLoadAcbWithAwb = 0x30882F0u;
    static constexpr ::std::uintptr_t kRva_get_CanAttachAwb = 0x3088300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomPlugin__FileOpenCondition_TypeDefinitionIndex = 41563u;
#pragma pack(push, 1)
struct CriAtomPlugin__FileOpenCondition {
    ::System::Int32 freeBindsCount; // 0x0
    ::System::Int32 freeFilesCount; // 0x4
    ::System::Int32 freeLoadersCount; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_CanLoadAcf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanLoadAcf { static constexpr ::std::uintptr_t rva = 0x3088170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanLoadAcf"; using Fn = Fn_get_CanLoadAcf; };
    ::System::Boolean get_CanLoadAcf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANLOADACF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANLOADACF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanLoadAcb = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanLoadAcb { static constexpr ::std::uintptr_t rva = 0x3088230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanLoadAcb"; using Fn = Fn_get_CanLoadAcb; };
    ::System::Boolean get_CanLoadAcb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANLOADACB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANLOADACB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanLoadAcbWithAwb = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanLoadAcbWithAwb { static constexpr ::std::uintptr_t rva = 0x30882F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanLoadAcbWithAwb"; using Fn = Fn_get_CanLoadAcbWithAwb; };
    ::System::Boolean get_CanLoadAcbWithAwb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANLOADACBWITHAWB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANLOADACBWITHAWB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanAttachAwb = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanAttachAwb { static constexpr ::std::uintptr_t rva = 0x3088300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanAttachAwb"; using Fn = Fn_get_CanAttachAwb; };
    ::System::Boolean get_CanAttachAwb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANATTACHAWB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_FILEOPENCONDITION_GET_CANATTACHAWB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomPlugin__FileOpenCondition) == 0xC, "CriAtomPlugin__FileOpenCondition size mismatch");
static_assert(offsetof(CriAtomPlugin__FileOpenCondition, freeBindsCount) == 0x0, "CriAtomPlugin__FileOpenCondition.freeBindsCount offset mismatch");
static_assert(offsetof(CriAtomPlugin__FileOpenCondition, freeFilesCount) == 0x4, "CriAtomPlugin__FileOpenCondition.freeFilesCount offset mismatch");
static_assert(offsetof(CriAtomPlugin__FileOpenCondition, freeLoadersCount) == 0x8, "CriAtomPlugin__FileOpenCondition.freeLoadersCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
