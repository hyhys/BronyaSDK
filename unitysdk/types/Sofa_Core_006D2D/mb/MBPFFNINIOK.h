#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBPFFNINIOK_KAACBMLDPEJ_OFFSET UNITYSDK_OFFSET(0x20E25AB0)
#define MBPFFNINIOK_NJBKPKALNCD_OFFSET UNITYSDK_OFFSET(0x20E25AF0)
#define MBPFFNINIOK_OAGHAJOEPIN_OFFSET UNITYSDK_OFFSET(0x20E25B50)
#define MBPFFNINIOK_FGKABDKLABN_OFFSET UNITYSDK_OFFSET(0x20E25B90)
#define MBPFFNINIOK_KNNHDIBLGOE_OFFSET UNITYSDK_OFFSET(0x20E25BD0)
#define MBPFFNINIOK_EINKPCOLHJJ_OFFSET UNITYSDK_OFFSET(0x20E25C10)
#define MBPFFNINIOK_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0x20E04720)
#define MBPFFNINIOK_DCADIANHPFD_OFFSET_2 UNITYSDK_OFFSET(0x20DF2230)
#define MBPFFNINIOK_OLANMBLHCFC_OFFSET UNITYSDK_OFFSET(0x20E25C50)
#define MBPFFNINIOK_OLANMBLHCFC_OFFSET_2 UNITYSDK_OFFSET(0x20E25E20)
#define MBPFFNINIOK_LGOKJOPOIDE_OFFSET UNITYSDK_OFFSET(0x20E25EB0)
#define MBPFFNINIOK_EBCODAKNKNP_OFFSET UNITYSDK_OFFSET(0x20E25F00)
#define MBPFFNINIOK_CGPFLKICIFD_OFFSET UNITYSDK_OFFSET(0x20E25F50)
#define MBPFFNINIOK_MKOPMBMHACA_OFFSET UNITYSDK_OFFSET(0x20E25FC0)

namespace offsets {
struct MBPFFNINIOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46128u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KAACBMLDPEJ = 0x20E25AB0u;
    static constexpr ::std::uintptr_t kRva_NJBKPKALNCD = 0x20E25AF0u;
    static constexpr ::std::uintptr_t kRva_OAGHAJOEPIN = 0x20E25B50u;
    static constexpr ::std::uintptr_t kRva_FGKABDKLABN = 0x20E25B90u;
    static constexpr ::std::uintptr_t kRva_KNNHDIBLGOE = 0x20E25BD0u;
    static constexpr ::std::uintptr_t kRva_EINKPCOLHJJ = 0x20E25C10u;
    static constexpr ::std::uintptr_t kRva_DCADIANHPFD = 0x20E04720u;
    static constexpr ::std::uintptr_t kRva_DCADIANHPFD_2 = 0x20DF2230u;
    static constexpr ::std::uintptr_t kRva_OLANMBLHCFC = 0x20E25C50u;
    static constexpr ::std::uintptr_t kRva_OLANMBLHCFC_2 = 0x20E25E20u;
    static constexpr ::std::uintptr_t kRva_LGOKJOPOIDE = 0x20E25EB0u;
    static constexpr ::std::uintptr_t kRva_EBCODAKNKNP = 0x20E25F00u;
    static constexpr ::std::uintptr_t kRva_CGPFLKICIFD = 0x20E25F50u;
    static constexpr ::std::uintptr_t kRva_MKOPMBMHACA = 0x20E25FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBPFFNINIOK_TypeDefinitionIndex = 46128u;
#pragma pack(push, 1)
class MBPFFNINIOK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KAACBMLDPEJ = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KAACBMLDPEJ { static constexpr ::std::uintptr_t rva = 0x20E25AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAACBMLDPEJ"; using Fn = Fn_KAACBMLDPEJ; };
    static ::System::Boolean KAACBMLDPEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_KAACBMLDPEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_KAACBMLDPEJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NJBKPKALNCD = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NJBKPKALNCD { static constexpr ::std::uintptr_t rva = 0x20E25AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBKPKALNCD"; using Fn = Fn_NJBKPKALNCD; };
    static ::System::Void NJBKPKALNCD(::Il2CppObject* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_NJBKPKALNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_NJBKPKALNCD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OAGHAJOEPIN = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OAGHAJOEPIN { static constexpr ::std::uintptr_t rva = 0x20E25B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAGHAJOEPIN"; using Fn = Fn_OAGHAJOEPIN; };
    static ::System::Void OAGHAJOEPIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_OAGHAJOEPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_OAGHAJOEPIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGKABDKLABN = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FGKABDKLABN { static constexpr ::std::uintptr_t rva = 0x20E25B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKABDKLABN"; using Fn = Fn_FGKABDKLABN; };
    static ::System::String* FGKABDKLABN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_FGKABDKLABN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_FGKABDKLABN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNNHDIBLGOE = ::System::Void (*)(::EFIPIADGOOL*, const ::MethodInfo*);
    struct Hook_KNNHDIBLGOE { static constexpr ::std::uintptr_t rva = 0x20E25BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNNHDIBLGOE"; using Fn = Fn_KNNHDIBLGOE; };
    static ::System::Void KNNHDIBLGOE(::EFIPIADGOOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_KNNHDIBLGOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EFIPIADGOOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_KNNHDIBLGOE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EINKPCOLHJJ = ::System::Void (*)(::EFIPIADGOOL*, const ::MethodInfo*);
    struct Hook_EINKPCOLHJJ { static constexpr ::std::uintptr_t rva = 0x20E25C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINKPCOLHJJ"; using Fn = Fn_EINKPCOLHJJ; };
    static ::System::Void EINKPCOLHJJ(::EFIPIADGOOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_EINKPCOLHJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EFIPIADGOOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_EINKPCOLHJJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DCADIANHPFD = ::System::Void (*)(::OEIKFPLBOMH*, ::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_DCADIANHPFD { static constexpr ::std::uintptr_t rva = 0x20E04720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCADIANHPFD"; using Fn = Fn_DCADIANHPFD; };
    static ::System::Void DCADIANHPFD(::OEIKFPLBOMH* a1, ::System::String* a2, ::System::String* a3, ::System::Exception* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_DCADIANHPFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OEIKFPLBOMH*, ::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_DCADIANHPFD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DCADIANHPFD_2 = ::System::Void (*)(::OEIKFPLBOMH*, ::Il2CppObject*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_DCADIANHPFD_2 { static constexpr ::std::uintptr_t rva = 0x20DF2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCADIANHPFD"; using Fn = Fn_DCADIANHPFD_2; };
    static ::System::Void DCADIANHPFD_2(::OEIKFPLBOMH* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::Exception* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_DCADIANHPFD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OEIKFPLBOMH*, ::Il2CppObject*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_DCADIANHPFD_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OLANMBLHCFC = ::System::Void (*)(::OEIKFPLBOMH*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_OLANMBLHCFC { static constexpr ::std::uintptr_t rva = 0x20E25C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLANMBLHCFC"; using Fn = Fn_OLANMBLHCFC; };
    static ::System::Void OLANMBLHCFC(::OEIKFPLBOMH* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_OLANMBLHCFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OEIKFPLBOMH*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_OLANMBLHCFC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OLANMBLHCFC_2 = ::System::Void (*)(::OEIKFPLBOMH*, ::Il2CppObject*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_OLANMBLHCFC_2 { static constexpr ::std::uintptr_t rva = 0x20E25E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLANMBLHCFC"; using Fn = Fn_OLANMBLHCFC_2; };
    static ::System::Void OLANMBLHCFC_2(::OEIKFPLBOMH* a1, ::Il2CppObject* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_OLANMBLHCFC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OEIKFPLBOMH*, ::Il2CppObject*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_OLANMBLHCFC_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LGOKJOPOIDE = ::System::Void (*)(::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_LGOKJOPOIDE { static constexpr ::std::uintptr_t rva = 0x20E25EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOKJOPOIDE"; using Fn = Fn_LGOKJOPOIDE; };
    static ::System::Void LGOKJOPOIDE(::System::String* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_LGOKJOPOIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_LGOKJOPOIDE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EBCODAKNKNP = ::System::String* (*)(::Il2CppObject*, ::UnityEngine::Object*, ::System::String*, const ::MethodInfo*);
    struct Hook_EBCODAKNKNP { static constexpr ::std::uintptr_t rva = 0x20E25F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCODAKNKNP"; using Fn = Fn_EBCODAKNKNP; };
    static ::System::String* EBCODAKNKNP(::Il2CppObject* a1, ::UnityEngine::Object* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_EBCODAKNKNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::UnityEngine::Object*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_EBCODAKNKNP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CGPFLKICIFD = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CGPFLKICIFD { static constexpr ::std::uintptr_t rva = 0x20E25F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGPFLKICIFD"; using Fn = Fn_CGPFLKICIFD; };
    static ::System::String* CGPFLKICIFD(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_CGPFLKICIFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_CGPFLKICIFD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MKOPMBMHACA = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MKOPMBMHACA { static constexpr ::std::uintptr_t rva = 0x20E25FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKOPMBMHACA"; using Fn = Fn_MKOPMBMHACA; };
    static ::System::String* MKOPMBMHACA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPFFNINIOK_MKOPMBMHACA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPFFNINIOK_MKOPMBMHACA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBPFFNINIOK) == 0x10, "MBPFFNINIOK size mismatch");
UNITYSDK_DIAG_POP
