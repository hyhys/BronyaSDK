#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/gj/GJBADDEBBEP.h"

#define MFPKNIHJJDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E534E20)
#define MFPKNIHJJDI_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E534C60)
#define MFPKNIHJJDI_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E534D40)

namespace offsets {
struct MFPKNIHJJDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43386u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E534E20u;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E534C60u;
    static constexpr int kSlot_NCLOMPDLJPB = 4;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E534D40u;
    static constexpr int kSlot_EDBDAAKMDFI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFPKNIHJJDI_TypeDefinitionIndex = 43386u;
#pragma pack(push, 1)
class MFPKNIHJJDI : public ::GJBADDEBBEP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E534E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPKNIHJJDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPKNIHJJDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E534C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPKNIHJJDI_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPKNIHJJDI_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E534D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPKNIHJJDI_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPKNIHJJDI_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFPKNIHJJDI) == 0x18, "MFPKNIHJJDI size mismatch");
UNITYSDK_DIAG_POP
