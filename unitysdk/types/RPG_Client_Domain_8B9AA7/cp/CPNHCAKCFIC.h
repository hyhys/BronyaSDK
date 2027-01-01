#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPNHCAKCFIC_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1E511810)
#define CPNHCAKCFIC_FHBNMMOFJFM_OFFSET UNITYSDK_OFFSET(0x1E511880)
#define CPNHCAKCFIC_JBPDFOGDFFK_OFFSET UNITYSDK_OFFSET(0x1E5118C0)
#define CPNHCAKCFIC_OBHHNAKALGL_OFFSET UNITYSDK_OFFSET(0x1E511900)
#define CPNHCAKCFIC_PMIBNMKEHOJ_OFFSET UNITYSDK_OFFSET(0x1E5119B0)
#define CPNHCAKCFIC_CDOICNPMIDK_OFFSET UNITYSDK_OFFSET(0x1E511C60)

namespace offsets {
struct CPNHCAKCFIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43263u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1E511810u;
    static constexpr ::std::uintptr_t kRva_FHBNMMOFJFM = 0x1E511880u;
    static constexpr ::std::uintptr_t kRva_JBPDFOGDFFK = 0x1E5118C0u;
    static constexpr ::std::uintptr_t kRva_OBHHNAKALGL = 0x1E511900u;
    static constexpr ::std::uintptr_t kRva_PMIBNMKEHOJ = 0x1E5119B0u;
    static constexpr ::std::uintptr_t kRva_CDOICNPMIDK = 0x1E511C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPNHCAKCFIC_TypeDefinitionIndex = 43263u;
#pragma pack(push, 1)
class CPNHCAKCFIC : public ::Il2CppObject {
public:
    using m_Iterate_d_u_6 = ::CPNHCAKCFIC__m_Iterate_d_u_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1E511810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    static ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_HIDEJDELEEB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FHBNMMOFJFM = ::RPG::Client::MechCraft::MechCraftAttributeType (*)(const ::MethodInfo*);
    struct Hook_FHBNMMOFJFM { static constexpr ::std::uintptr_t rva = 0x1E511880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBNMMOFJFM"; using Fn = Fn_FHBNMMOFJFM; };
    static ::RPG::Client::MechCraft::MechCraftAttributeType FHBNMMOFJFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_FHBNMMOFJFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftAttributeType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_FHBNMMOFJFM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JBPDFOGDFFK = ::RPG::Client::MechCraft::MechCraftAttributeType (*)(const ::MethodInfo*);
    struct Hook_JBPDFOGDFFK { static constexpr ::std::uintptr_t rva = 0x1E5118C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBPDFOGDFFK"; using Fn = Fn_JBPDFOGDFFK; };
    static ::RPG::Client::MechCraft::MechCraftAttributeType JBPDFOGDFFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_JBPDFOGDFFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftAttributeType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_JBPDFOGDFFK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OBHHNAKALGL = ::Il2CppObject* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_OBHHNAKALGL { static constexpr ::std::uintptr_t rva = 0x1E511900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHHNAKALGL"; using Fn = Fn_OBHHNAKALGL; };
    static ::Il2CppObject* OBHHNAKALGL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_OBHHNAKALGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_OBHHNAKALGL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PMIBNMKEHOJ = ::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftAttributeType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMIBNMKEHOJ { static constexpr ::std::uintptr_t rva = 0x1E5119B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMIBNMKEHOJ"; using Fn = Fn_PMIBNMKEHOJ; };
    static ::System::Int32 PMIBNMKEHOJ(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_PMIBNMKEHOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftAttributeType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_PMIBNMKEHOJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CDOICNPMIDK = ::System::Void (*)(::RPG::Client::MechCraft::MechCraftAttributeType, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CDOICNPMIDK { static constexpr ::std::uintptr_t rva = 0x1E511C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDOICNPMIDK"; using Fn = Fn_CDOICNPMIDK; };
    static ::System::Void CDOICNPMIDK(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCAKCFIC_CDOICNPMIDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MechCraft::MechCraftAttributeType, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCAKCFIC_CDOICNPMIDK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPNHCAKCFIC) == 0x10, "CPNHCAKCFIC size mismatch");
UNITYSDK_DIAG_POP
