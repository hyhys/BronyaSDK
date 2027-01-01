#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define PACKAGENAMERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FEC90)
#define PACKAGENAMERECORD_WRITEANDUPLOADBRANCHDATA_OFFSET UNITYSDK_OFFSET(0xD4FE5C0)
#define PACKAGENAMERECORD_MAJNMDJNOLP_OFFSET UNITYSDK_OFFSET(0xD4FEB50)
#define PACKAGENAMERECORD_CNKIGAKOFFH_OFFSET UNITYSDK_OFFSET(0xD4FEBF0)

namespace offsets {
struct PackageNameRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49455u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FEC90u;
    static constexpr ::std::uintptr_t kRva_WriteAndUploadBranchData = 0xD4FE5C0u;
    static constexpr ::std::uintptr_t kRva_MAJNMDJNOLP = 0xD4FEB50u;
    static constexpr ::std::uintptr_t kRva_CNKIGAKOFFH = 0xD4FEBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PackageNameRecord_TypeDefinitionIndex = 49455u;
#pragma pack(push, 1)
class PackageNameRecord : public ::UnityEngine::MonoBehaviour {
public:
    using m_UploadFile_d_u_3 = ::PackageNameRecord__m_UploadFile_d_u_3;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACKAGENAMERECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACKAGENAMERECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteAndUploadBranchData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_WriteAndUploadBranchData { static constexpr ::std::uintptr_t rva = 0xD4FE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAndUploadBranchData"; using Fn = Fn_WriteAndUploadBranchData; };
    static ::System::Void WriteAndUploadBranchData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACKAGENAMERECORD_WRITEANDUPLOADBRANCHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACKAGENAMERECORD_WRITEANDUPLOADBRANCHDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MAJNMDJNOLP = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MAJNMDJNOLP { static constexpr ::std::uintptr_t rva = 0xD4FEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAJNMDJNOLP"; using Fn = Fn_MAJNMDJNOLP; };
    static ::System::Void MAJNMDJNOLP(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACKAGENAMERECORD_MAJNMDJNOLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACKAGENAMERECORD_MAJNMDJNOLP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNKIGAKOFFH = ::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CNKIGAKOFFH { static constexpr ::std::uintptr_t rva = 0xD4FEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKIGAKOFFH"; using Fn = Fn_CNKIGAKOFFH; };
    static ::System::Collections::IEnumerator* CNKIGAKOFFH(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACKAGENAMERECORD_CNKIGAKOFFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACKAGENAMERECORD_CNKIGAKOFFH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PackageNameRecord) == 0x18, "PackageNameRecord size mismatch");
UNITYSDK_DIAG_POP
