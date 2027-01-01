#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKECATCHCATGODDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB7AA60)
#define RPG_CLIENT_CAKECATCHCATGODDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB7A910)
#define RPG_CLIENT_CAKECATCHCATGODDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB7AA70)
#define RPG_CLIENT_CAKECATCHCATGODDATA_GET_INTERACTCOUNT_OFFSET UNITYSDK_OFFSET(0xDB7AAB0)
#define RPG_CLIENT_CAKECATCHCATGODDATA_SET_INTERACTCOUNT_OFFSET UNITYSDK_OFFSET(0xDB7AAC0)
#define RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB7AAD0)
#define RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB7AAE0)
#define RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATNAME_OFFSET UNITYSDK_OFFSET(0xDB7AAF0)
#define RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATNAME_OFFSET UNITYSDK_OFFSET(0xDB7AB00)

namespace RPG::Client {
namespace offsets {
struct CakeCatchCatGodData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65608u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CatImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_InteractCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CatName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB7AA60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB7A910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB7AA70u;
    static constexpr ::std::uintptr_t kRva_get_InteractCount = 0xDB7AAB0u;
    static constexpr ::std::uintptr_t kRva_set_InteractCount = 0xDB7AAC0u;
    static constexpr ::std::uintptr_t kRva_get_CatImagePath = 0xDB7AAD0u;
    static constexpr ::std::uintptr_t kRva_set_CatImagePath = 0xDB7AAE0u;
    static constexpr ::std::uintptr_t kRva_get_CatName = 0xDB7AAF0u;
    static constexpr ::std::uintptr_t kRva_set_CatName = 0xDB7AB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchCatGodData_TypeDefinitionIndex = 65608u;
#pragma pack(push, 1)
class CakeCatchCatGodData : public ::Il2CppObject {
public:
    ::System::String* m_CatImagePath_k_u_BackingField; // 0x10
    ::System::UInt32 m_InteractCount_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_CatName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB7AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATGODDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATGODDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeCatchCatGodData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB7A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeCatchCatGodData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATGODDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchCatGodData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATGODDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB7AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATGODDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATGODDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractCount { static constexpr ::std::uintptr_t rva = 0xDB7AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractCount"; using Fn = Fn_get_InteractCount; };
    ::System::UInt32 get_InteractCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATGODDATA_GET_INTERACTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATGODDATA_GET_INTERACTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InteractCount { static constexpr ::std::uintptr_t rva = 0xDB7AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractCount"; using Fn = Fn_set_InteractCount; };
    ::System::Void set_InteractCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATGODDATA_SET_INTERACTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATGODDATA_SET_INTERACTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatImagePath { static constexpr ::std::uintptr_t rva = 0xDB7AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatImagePath"; using Fn = Fn_get_CatImagePath; };
    ::System::String* get_CatImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CatImagePath { static constexpr ::std::uintptr_t rva = 0xDB7AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatImagePath"; using Fn = Fn_set_CatImagePath; };
    ::System::Void set_CatImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatName { static constexpr ::std::uintptr_t rva = 0xDB7AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatName"; using Fn = Fn_get_CatName; };
    ::RPG::Client::TextID get_CatName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_CatName { static constexpr ::std::uintptr_t rva = 0xDB7AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatName"; using Fn = Fn_set_CatName; };
    ::System::Void set_CatName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchCatGodData) == 0x30, "CakeCatchCatGodData size mismatch");
static_assert(offsetof(CakeCatchCatGodData, m_CatImagePath_k_u_BackingField) == 0x10, "CakeCatchCatGodData.m_CatImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchCatGodData, m_InteractCount_k_u_BackingField) == 0x18, "CakeCatchCatGodData.m_InteractCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeCatchCatGodData, m_CatName_k_u_BackingField) == 0x20, "CakeCatchCatGodData.m_CatName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
