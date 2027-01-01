#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJLMCEGOFBK_JIBDPOHHKEO_OFFSET UNITYSDK_OFFSET(0x1FE174E0)
#define KJLMCEGOFBK_EOEBEINMFCK_OFFSET UNITYSDK_OFFSET(0x1FE17530)
#define KJLMCEGOFBK_PBLOJIFEKKG_OFFSET UNITYSDK_OFFSET(0x1FE17580)
#define KJLMCEGOFBK_DKELBBAKDAO_OFFSET UNITYSDK_OFFSET(0x1FE175D0)
#define KJLMCEGOFBK_HLFBFDCLKOF_OFFSET UNITYSDK_OFFSET(0x1FE176B0)
#define KJLMCEGOFBK_KBJBAOJJFJM_OFFSET UNITYSDK_OFFSET(0x1FE17760)
#define KJLMCEGOFBK_KBJBAOJJFJM_OFFSET_2 UNITYSDK_OFFSET(0x1FE177C0)
#define KJLMCEGOFBK_AFCIMDKJPGK_OFFSET UNITYSDK_OFFSET(0x1FE17830)
#define KJLMCEGOFBK_APEABFJOIMP_OFFSET UNITYSDK_OFFSET(0x1FE17890)
#define KJLMCEGOFBK_JFHABNHENBG_OFFSET UNITYSDK_OFFSET(0x1FE178F0)
#define KJLMCEGOFBK_CKIHEBAFKFD_OFFSET UNITYSDK_OFFSET(0x1FE17710)
#define KJLMCEGOFBK_JNGHIBJCFJL_OFFSET UNITYSDK_OFFSET(0x1FE17630)

namespace offsets {
struct KJLMCEGOFBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6353u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OJJPNGCAMFG = 0x26210u;
    static constexpr ::std::uintptr_t kRva_JIBDPOHHKEO = 0x1FE174E0u;
    static constexpr ::std::uintptr_t kRva_EOEBEINMFCK = 0x1FE17530u;
    static constexpr ::std::uintptr_t kRva_PBLOJIFEKKG = 0x1FE17580u;
    static constexpr ::std::uintptr_t kRva_DKELBBAKDAO = 0x1FE175D0u;
    static constexpr ::std::uintptr_t kRva_HLFBFDCLKOF = 0x1FE176B0u;
    static constexpr ::std::uintptr_t kRva_KBJBAOJJFJM = 0x1FE17760u;
    static constexpr ::std::uintptr_t kRva_KBJBAOJJFJM_2 = 0x1FE177C0u;
    static constexpr ::std::uintptr_t kRva_AFCIMDKJPGK = 0x1FE17830u;
    static constexpr ::std::uintptr_t kRva_APEABFJOIMP = 0x1FE17890u;
    static constexpr ::std::uintptr_t kRva_JFHABNHENBG = 0x1FE178F0u;
    static constexpr ::std::uintptr_t kRva_CKIHEBAFKFD = 0x1FE17710u;
    static constexpr ::std::uintptr_t kRva_JNGHIBJCFJL = 0x1FE17630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJLMCEGOFBK_TypeDefinitionIndex = 6353u;
#pragma pack(push, 1)
class KJLMCEGOFBK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_OJJPNGCAMFG() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KJLMCEGOFBK_TypeDefinitionIndex, 0x26210u));
    }
    using Fn_JIBDPOHHKEO = ::System::Void (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_JIBDPOHHKEO { static constexpr ::std::uintptr_t rva = 0x1FE174E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBDPOHHKEO"; using Fn = Fn_JIBDPOHHKEO; };
    static ::System::Void JIBDPOHHKEO(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_JIBDPOHHKEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_JIBDPOHHKEO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOEBEINMFCK = ::System::Void (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EOEBEINMFCK { static constexpr ::std::uintptr_t rva = 0x1FE17530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOEBEINMFCK"; using Fn = Fn_EOEBEINMFCK; };
    static ::System::Void EOEBEINMFCK(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_EOEBEINMFCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_EOEBEINMFCK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PBLOJIFEKKG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PBLOJIFEKKG { static constexpr ::std::uintptr_t rva = 0x1FE17580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLOJIFEKKG"; using Fn = Fn_PBLOJIFEKKG; };
    static ::System::Void PBLOJIFEKKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_PBLOJIFEKKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_PBLOJIFEKKG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DKELBBAKDAO = ::System::Void (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*);
    struct Hook_DKELBBAKDAO { static constexpr ::std::uintptr_t rva = 0x1FE175D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKELBBAKDAO"; using Fn = Fn_DKELBBAKDAO; };
    static ::System::Void DKELBBAKDAO(::GameCore::Foundation::Collections::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_DKELBBAKDAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_DKELBBAKDAO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLFBFDCLKOF = ::System::Void (*)(::GameCore::Foundation::Collections::ExceptionArgument, const ::MethodInfo*);
    struct Hook_HLFBFDCLKOF { static constexpr ::std::uintptr_t rva = 0x1FE176B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLFBFDCLKOF"; using Fn = Fn_HLFBFDCLKOF; };
    static ::System::Void HLFBFDCLKOF(::GameCore::Foundation::Collections::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_HLFBFDCLKOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GameCore::Foundation::Collections::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_HLFBFDCLKOF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KBJBAOJJFJM = ::System::Void (*)(::GameCore::Foundation::Collections::ExceptionArgument, const ::MethodInfo*);
    struct Hook_KBJBAOJJFJM { static constexpr ::std::uintptr_t rva = 0x1FE17760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBJBAOJJFJM"; using Fn = Fn_KBJBAOJJFJM; };
    static ::System::Void KBJBAOJJFJM(::GameCore::Foundation::Collections::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_KBJBAOJJFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GameCore::Foundation::Collections::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_KBJBAOJJFJM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KBJBAOJJFJM_2 = ::System::Void (*)(::GameCore::Foundation::Collections::ExceptionArgument, ::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*);
    struct Hook_KBJBAOJJFJM_2 { static constexpr ::std::uintptr_t rva = 0x1FE177C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBJBAOJJFJM"; using Fn = Fn_KBJBAOJJFJM_2; };
    static ::System::Void KBJBAOJJFJM_2(::GameCore::Foundation::Collections::ExceptionArgument a1, ::GameCore::Foundation::Collections::ExceptionResource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_KBJBAOJJFJM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GameCore::Foundation::Collections::ExceptionArgument, ::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_KBJBAOJJFJM_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AFCIMDKJPGK = ::System::Void (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*);
    struct Hook_AFCIMDKJPGK { static constexpr ::std::uintptr_t rva = 0x1FE17830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFCIMDKJPGK"; using Fn = Fn_AFCIMDKJPGK; };
    static ::System::Void AFCIMDKJPGK(::GameCore::Foundation::Collections::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_AFCIMDKJPGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_AFCIMDKJPGK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_APEABFJOIMP = ::System::Void (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*);
    struct Hook_APEABFJOIMP { static constexpr ::std::uintptr_t rva = 0x1FE17890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APEABFJOIMP"; using Fn = Fn_APEABFJOIMP; };
    static ::System::Void APEABFJOIMP(::GameCore::Foundation::Collections::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_APEABFJOIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_APEABFJOIMP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JFHABNHENBG = ::System::Void (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*);
    struct Hook_JFHABNHENBG { static constexpr ::std::uintptr_t rva = 0x1FE178F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHABNHENBG"; using Fn = Fn_JFHABNHENBG; };
    static ::System::Void JFHABNHENBG(::GameCore::Foundation::Collections::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_JFHABNHENBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_JFHABNHENBG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKIHEBAFKFD = ::System::String* (*)(::GameCore::Foundation::Collections::ExceptionArgument, const ::MethodInfo*);
    struct Hook_CKIHEBAFKFD { static constexpr ::std::uintptr_t rva = 0x1FE17710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKIHEBAFKFD"; using Fn = Fn_CKIHEBAFKFD; };
    static ::System::String* CKIHEBAFKFD(::GameCore::Foundation::Collections::ExceptionArgument a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_CKIHEBAFKFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::GameCore::Foundation::Collections::ExceptionArgument, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_CKIHEBAFKFD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNGHIBJCFJL = ::System::String* (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*);
    struct Hook_JNGHIBJCFJL { static constexpr ::std::uintptr_t rva = 0x1FE17630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGHIBJCFJL"; using Fn = Fn_JNGHIBJCFJL; };
    static ::System::String* JNGHIBJCFJL(::GameCore::Foundation::Collections::ExceptionResource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLMCEGOFBK_JNGHIBJCFJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::GameCore::Foundation::Collections::ExceptionResource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLMCEGOFBK_JNGHIBJCFJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJLMCEGOFBK) == 0x10, "KJLMCEGOFBK size mismatch");
UNITYSDK_DIAG_POP
