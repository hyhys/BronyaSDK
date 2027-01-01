#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDGBKAEKHEC_JLBOBCFKDJH_OFFSET UNITYSDK_OFFSET(0x1FE03F40)
#define GDGBKAEKHEC_JLBOBCFKDJH_OFFSET_2 UNITYSDK_OFFSET(0x1FE040C0)
#define GDGBKAEKHEC_PEAHIFLMDPI_OFFSET UNITYSDK_OFFSET(0x1FE04150)
#define GDGBKAEKHEC_PEAHIFLMDPI_OFFSET_2 UNITYSDK_OFFSET(0x1FE04570)
#define GDGBKAEKHEC_BBGFMGGOMAN_OFFSET UNITYSDK_OFFSET(0x1FE04610)
#define GDGBKAEKHEC_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0x1FE04760)
#define GDGBKAEKHEC_ELFIMFJALIG_OFFSET UNITYSDK_OFFSET(0x1FE05040)
#define GDGBKAEKHEC_AKEJHIHBIDL_OFFSET UNITYSDK_OFFSET(0x1FE05310)

namespace offsets {
struct GDGBKAEKHEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6291u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JLBOBCFKDJH = 0x1FE03F40u;
    static constexpr ::std::uintptr_t kRva_JLBOBCFKDJH_2 = 0x1FE040C0u;
    static constexpr ::std::uintptr_t kRva_PEAHIFLMDPI = 0x1FE04150u;
    static constexpr ::std::uintptr_t kRva_PEAHIFLMDPI_2 = 0x1FE04570u;
    static constexpr ::std::uintptr_t kRva_BBGFMGGOMAN = 0x1FE04610u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0x1FE04760u;
    static constexpr ::std::uintptr_t kRva_ELFIMFJALIG = 0x1FE05040u;
    static constexpr ::std::uintptr_t kRva_AKEJHIHBIDL = 0x1FE05310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDGBKAEKHEC_TypeDefinitionIndex = 6291u;
#pragma pack(push, 1)
class GDGBKAEKHEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JLBOBCFKDJH = ::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, ::System::Single, const ::MethodInfo*);
    struct Hook_JLBOBCFKDJH { static constexpr ::std::uintptr_t rva = 0x1FE03F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBOBCFKDJH"; using Fn = Fn_JLBOBCFKDJH; };
    static ::System::Boolean JLBOBCFKDJH(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>** a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBKAEKHEC_JLBOBCFKDJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBKAEKHEC_JLBOBCFKDJH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JLBOBCFKDJH_2 = ::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::RPG::MVector2*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLBOBCFKDJH_2 { static constexpr ::std::uintptr_t rva = 0x1FE040C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBOBCFKDJH"; using Fn = Fn_JLBOBCFKDJH_2; };
    static ::System::Boolean JLBOBCFKDJH_2(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::RPG::MVector2* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBKAEKHEC_JLBOBCFKDJH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::RPG::MVector2*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBKAEKHEC_JLBOBCFKDJH_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PEAHIFLMDPI = ::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, ::System::Single, const ::MethodInfo*);
    struct Hook_PEAHIFLMDPI { static constexpr ::std::uintptr_t rva = 0x1FE04150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAHIFLMDPI"; using Fn = Fn_PEAHIFLMDPI; };
    static ::System::Boolean PEAHIFLMDPI(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>** a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBKAEKHEC_PEAHIFLMDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBKAEKHEC_PEAHIFLMDPI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PEAHIFLMDPI_2 = ::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_PEAHIFLMDPI_2 { static constexpr ::std::uintptr_t rva = 0x1FE04570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAHIFLMDPI"; using Fn = Fn_PEAHIFLMDPI_2; };
    static ::System::Boolean PEAHIFLMDPI_2(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::RPG::MVector3* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBKAEKHEC_PEAHIFLMDPI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::RPG::MVector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBKAEKHEC_PEAHIFLMDPI_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BBGFMGGOMAN = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BBGFMGGOMAN { static constexpr ::std::uintptr_t rva = 0x1FE04610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBGFMGGOMAN"; using Fn = Fn_BBGFMGGOMAN; };
    static ::System::Void BBGFMGGOMAN(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBKAEKHEC_BBGFMGGOMAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBKAEKHEC_BBGFMGGOMAN_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0x1FE04760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    static ::System::Boolean CIJDJDICMMM(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBKAEKHEC_CIJDJDICMMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBKAEKHEC_CIJDJDICMMM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ELFIMFJALIG = ::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_ELFIMFJALIG { static constexpr ::std::uintptr_t rva = 0x1FE05040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELFIMFJALIG"; using Fn = Fn_ELFIMFJALIG; };
    static ::System::Boolean ELFIMFJALIG(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>* a3, ::Il2CppArray<::System::Single>* a4, ::Il2CppArray<::System::Single>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBKAEKHEC_ELFIMFJALIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBKAEKHEC_ELFIMFJALIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AKEJHIHBIDL = ::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_AKEJHIHBIDL { static constexpr ::std::uintptr_t rva = 0x1FE05310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKEJHIHBIDL"; using Fn = Fn_AKEJHIHBIDL; };
    static ::System::Boolean AKEJHIHBIDL(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBKAEKHEC_AKEJHIHBIDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBKAEKHEC_AKEJHIHBIDL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDGBKAEKHEC) == 0x10, "GDGBKAEKHEC size mismatch");
UNITYSDK_DIAG_POP
