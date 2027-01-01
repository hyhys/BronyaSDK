#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKGJGEEJNKG_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0DD70)
#define EKGJGEEJNKG_NPOFEKBLAIH_OFFSET UNITYSDK_OFFSET(0x16F0DD80)
#define EKGJGEEJNKG_PFOOEFJNOIO_OFFSET UNITYSDK_OFFSET(0x16F0DE30)

namespace offsets {
struct EKGJGEEJNKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81380u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOBHMBMNBHK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0DD70u;
    static constexpr ::std::uintptr_t kRva_NPOFEKBLAIH = 0x16F0DD80u;
    static constexpr int kSlot_NPOFEKBLAIH = 4;
    static constexpr ::std::uintptr_t kRva_PFOOEFJNOIO = 0x16F0DE30u;
    static constexpr int kSlot_PFOOEFJNOIO = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKGJGEEJNKG_TypeDefinitionIndex = 81380u;
#pragma pack(push, 1)
class EKGJGEEJNKG : public ::Il2CppObject {
public:
    ::MDEJKAOFFBO* DOBHMBMNBHK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MDEJKAOFFBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MDEJKAOFFBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKGJGEEJNKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDEJKAOFFBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKGJGEEJNKG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPOFEKBLAIH = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NPOFEKBLAIH { static constexpr ::std::uintptr_t rva = 0x16F0DD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPOFEKBLAIH"; using Fn = Fn_NPOFEKBLAIH; };
    ::System::Void NPOFEKBLAIH(::LPHINGPIEAJ* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKGJGEEJNKG_NPOFEKBLAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKGJGEEJNKG_NPOFEKBLAIH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NPOFEKBLAIH(::LPHINGPIEAJ* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PFOOEFJNOIO = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_PFOOEFJNOIO { static constexpr ::std::uintptr_t rva = 0x16F0DE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PFOOEFJNOIO"; using Fn = Fn_PFOOEFJNOIO; };
    ::System::Void PFOOEFJNOIO(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKGJGEEJNKG_PFOOEFJNOIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKGJGEEJNKG_PFOOEFJNOIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PFOOEFJNOIO(::LPHINGPIEAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKGJGEEJNKG) == 0x18, "EKGJGEEJNKG size mismatch");
static_assert(offsetof(EKGJGEEJNKG, DOBHMBMNBHK) == 0x10, "EKGJGEEJNKG.DOBHMBMNBHK offset mismatch");
UNITYSDK_DIAG_POP
