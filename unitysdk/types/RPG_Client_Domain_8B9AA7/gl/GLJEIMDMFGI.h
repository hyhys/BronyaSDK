#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/cf/CFGFAHEKNPD.h"

#define GLJEIMDMFGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5172A0)
#define GLJEIMDMFGI_CPAJIOJKPGI_OFFSET UNITYSDK_OFFSET(0x1E517120)
#define GLJEIMDMFGI_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E51BFF0)
#define GLJEIMDMFGI_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E51C0B0)

namespace offsets {
struct GLJEIMDMFGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43391u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMBEAINJHPM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5172A0u;
    static constexpr ::std::uintptr_t kRva_CPAJIOJKPGI = 0x1E517120u;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E51BFF0u;
    static constexpr int kSlot_NCLOMPDLJPB = 4;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E51C0B0u;
    static constexpr int kSlot_EDBDAAKMDFI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLJEIMDMFGI_TypeDefinitionIndex = 43391u;
#pragma pack(push, 1)
class GLJEIMDMFGI : public ::CFGFAHEKNPD {
public:
    ::DPKCEPGMAEP* CMBEAINJHPM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5172A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJEIMDMFGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJEIMDMFGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPAJIOJKPGI = ::NCEOAMDCDPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_CPAJIOJKPGI { static constexpr ::std::uintptr_t rva = 0x1E517120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPAJIOJKPGI"; using Fn = Fn_CPAJIOJKPGI; };
    ::NCEOAMDCDPJ* CPAJIOJKPGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJEIMDMFGI_CPAJIOJKPGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCEOAMDCDPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJEIMDMFGI_CPAJIOJKPGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E51BFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJEIMDMFGI_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJEIMDMFGI_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E51C0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJEIMDMFGI_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJEIMDMFGI_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLJEIMDMFGI) == 0x20, "GLJEIMDMFGI size mismatch");
static_assert(offsetof(GLJEIMDMFGI, CMBEAINJHPM) == 0x18, "GLJEIMDMFGI.CMBEAINJHPM offset mismatch");
UNITYSDK_DIAG_POP
