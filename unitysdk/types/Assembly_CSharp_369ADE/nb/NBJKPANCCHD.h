#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/NLCFCMDGOFF.h"

#define NBJKPANCCHD_CTOR_OFFSET UNITYSDK_OFFSET(0xCB33450)
#define NBJKPANCCHD_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB33460)
#define NBJKPANCCHD_ODPAPLIIDDD_OFFSET UNITYSDK_OFFSET(0xCB326A0)
#define NBJKPANCCHD_LGGBOLEEOLD_OFFSET UNITYSDK_OFFSET(0xCB32B20)
#define NBJKPANCCHD_HNNPNJJKJIP_OFFSET UNITYSDK_OFFSET(0xCB32F90)
#define NBJKPANCCHD_FPMOCFJJCBA_OFFSET UNITYSDK_OFFSET(0xCB32DE0)

namespace offsets {
struct NBJKPANCCHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73326u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KLFMBIKGOHO = 0x1D790u;
    static constexpr ::std::uint32_t kStatic_PNAACJGPAFD = 0x1D798u;
    static constexpr ::std::uint32_t kStatic_HMGFBENLJGM = 0x1D7A0u;
    static constexpr ::std::uint32_t kStatic_PFCDNDJGGMB = 0x1D7A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB33450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB33460u;
    static constexpr ::std::uintptr_t kRva_ODPAPLIIDDD = 0xCB326A0u;
    static constexpr ::std::uintptr_t kRva_LGGBOLEEOLD = 0xCB32B20u;
    static constexpr ::std::uintptr_t kRva_HNNPNJJKJIP = 0xCB32F90u;
    static constexpr ::std::uintptr_t kRva_FPMOCFJJCBA = 0xCB32DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBJKPANCCHD_TypeDefinitionIndex = 73326u;
#pragma pack(push, 1)
class NBJKPANCCHD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_KLFMBIKGOHO() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(NBJKPANCCHD_TypeDefinitionIndex, 0x1D790u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PNAACJGPAFD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NBJKPANCCHD_TypeDefinitionIndex, 0x1D798u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_HMGFBENLJGM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NBJKPANCCHD_TypeDefinitionIndex, 0x1D7A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_PFCDNDJGGMB() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(NBJKPANCCHD_TypeDefinitionIndex, 0x1D7A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB33450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJKPANCCHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJKPANCCHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB33460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJKPANCCHD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJKPANCCHD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ODPAPLIIDDD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ODPAPLIIDDD { static constexpr ::std::uintptr_t rva = 0xCB326A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPAPLIIDDD"; using Fn = Fn_ODPAPLIIDDD; };
    static ::System::Void ODPAPLIIDDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJKPANCCHD_ODPAPLIIDDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJKPANCCHD_ODPAPLIIDDD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LGGBOLEEOLD = ::Il2CppArray<::RPG::GameCore::TriggerEffect*>* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LGGBOLEEOLD { static constexpr ::std::uintptr_t rva = 0xCB32B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGGBOLEEOLD"; using Fn = Fn_LGGBOLEEOLD; };
    static ::Il2CppArray<::RPG::GameCore::TriggerEffect*>* LGGBOLEEOLD(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJKPANCCHD_LGGBOLEEOLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TriggerEffect*>* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJKPANCCHD_LGGBOLEEOLD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HNNPNJJKJIP = ::NLCFCMDGOFF (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HNNPNJJKJIP { static constexpr ::std::uintptr_t rva = 0xCB32F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNNPNJJKJIP"; using Fn = Fn_HNNPNJJKJIP; };
    static ::NLCFCMDGOFF HNNPNJJKJIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJKPANCCHD_HNNPNJJKJIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NLCFCMDGOFF (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJKPANCCHD_HNNPNJJKJIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FPMOCFJJCBA = ::Il2CppArray<::RPG::GameCore::TriggerEffect*>* (*)(::NLCFCMDGOFF, const ::MethodInfo*);
    struct Hook_FPMOCFJJCBA { static constexpr ::std::uintptr_t rva = 0xCB32DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMOCFJJCBA"; using Fn = Fn_FPMOCFJJCBA; };
    static ::Il2CppArray<::RPG::GameCore::TriggerEffect*>* FPMOCFJJCBA(::NLCFCMDGOFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJKPANCCHD_FPMOCFJJCBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TriggerEffect*>* (*)(::NLCFCMDGOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJKPANCCHD_FPMOCFJJCBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBJKPANCCHD) == 0x10, "NBJKPANCCHD size mismatch");
UNITYSDK_DIAG_POP
