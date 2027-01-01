#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DESPERATEDEVS_UTILS_PUBLICMEMBERINFOEXTENSION_GETPUBLICMEMBERINFOS_OFFSET UNITYSDK_OFFSET(0x17E76070)
#define DESPERATEDEVS_UTILS_PUBLICMEMBERINFOEXTENSION_PUBLICMEMBERCLONE_OFFSET UNITYSDK_OFFSET(0x17E766C0)
#define DESPERATEDEVS_UTILS_PUBLICMEMBERINFOEXTENSION_COPYPUBLICMEMBERVALUES_OFFSET UNITYSDK_OFFSET(0x17E76710)

namespace DesperateDevs::Utils {
namespace offsets {
struct PublicMemberInfoExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7122u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetPublicMemberInfos = 0x17E76070u;
    static constexpr ::std::uintptr_t kRva_PublicMemberClone = 0x17E766C0u;
    static constexpr ::std::uintptr_t kRva_CopyPublicMemberValues = 0x17E76710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PublicMemberInfoExtension_TypeDefinitionIndex = 7122u;
#pragma pack(push, 1)
class PublicMemberInfoExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetPublicMemberInfos = ::Il2CppList<::DesperateDevs::Utils::PublicMemberInfo*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetPublicMemberInfos { static constexpr ::std::uintptr_t rva = 0x17E76070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPublicMemberInfos"; using Fn = Fn_GetPublicMemberInfos; };
    static ::Il2CppList<::DesperateDevs::Utils::PublicMemberInfo*>* GetPublicMemberInfos(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_UTILS_PUBLICMEMBERINFOEXTENSION_GETPUBLICMEMBERINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DesperateDevs::Utils::PublicMemberInfo*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_UTILS_PUBLICMEMBERINFOEXTENSION_GETPUBLICMEMBERINFOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PublicMemberClone = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PublicMemberClone { static constexpr ::std::uintptr_t rva = 0x17E766C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublicMemberClone"; using Fn = Fn_PublicMemberClone; };
    static ::Il2CppObject* PublicMemberClone(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_UTILS_PUBLICMEMBERINFOEXTENSION_PUBLICMEMBERCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_UTILS_PUBLICMEMBERINFOEXTENSION_PUBLICMEMBERCLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyPublicMemberValues = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CopyPublicMemberValues { static constexpr ::std::uintptr_t rva = 0x17E76710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyPublicMemberValues"; using Fn = Fn_CopyPublicMemberValues; };
    static ::System::Void CopyPublicMemberValues(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_UTILS_PUBLICMEMBERINFOEXTENSION_COPYPUBLICMEMBERVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_UTILS_PUBLICMEMBERINFOEXTENSION_COPYPUBLICMEMBERVALUES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PublicMemberInfoExtension) == 0x10, "PublicMemberInfoExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace DesperateDevs::Utils
