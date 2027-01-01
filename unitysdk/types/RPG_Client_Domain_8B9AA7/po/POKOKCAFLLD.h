#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/nf/NFBGGNPFODM.h"

#define POKOKCAFLLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5412D0)
#define POKOKCAFLLD_MEIJFMDBDJJ_OFFSET UNITYSDK_OFFSET(0x1E540F10)
#define POKOKCAFLLD_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E5428E0)
#define POKOKCAFLLD_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E542A00)

namespace offsets {
struct POKOKCAFLLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43385u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCBNPJLLDIH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5412D0u;
    static constexpr ::std::uintptr_t kRva_MEIJFMDBDJJ = 0x1E540F10u;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E5428E0u;
    static constexpr int kSlot_NCLOMPDLJPB = 10;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E542A00u;
    static constexpr int kSlot_EDBDAAKMDFI = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POKOKCAFLLD_TypeDefinitionIndex = 43385u;
#pragma pack(push, 1)
class POKOKCAFLLD : public ::NFBGGNPFODM {
public:
    ::DEJBOBJPEEH* OCBNPJLLDIH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5412D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKOKCAFLLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKOKCAFLLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEIJFMDBDJJ = ::GJBMIABGPFP* (*)(void*, const ::MethodInfo*);
    struct Hook_MEIJFMDBDJJ { static constexpr ::std::uintptr_t rva = 0x1E540F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIJFMDBDJJ"; using Fn = Fn_MEIJFMDBDJJ; };
    ::GJBMIABGPFP* MEIJFMDBDJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKOKCAFLLD_MEIJFMDBDJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJBMIABGPFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKOKCAFLLD_MEIJFMDBDJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E5428E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKOKCAFLLD_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKOKCAFLLD_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E542A00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKOKCAFLLD_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKOKCAFLLD_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POKOKCAFLLD) == 0x20, "POKOKCAFLLD size mismatch");
static_assert(offsetof(POKOKCAFLLD, OCBNPJLLDIH) == 0x18, "POKOKCAFLLD.OCBNPJLLDIH offset mismatch");
UNITYSDK_DIAG_POP
