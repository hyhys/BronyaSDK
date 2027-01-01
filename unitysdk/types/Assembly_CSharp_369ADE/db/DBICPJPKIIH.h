#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGAGNDEHIOI.h"

#define DBICPJPKIIH_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D7430)
#define DBICPJPKIIH_FIADDJLKIGB_OFFSET UNITYSDK_OFFSET(0xF5D73A0)

namespace offsets {
struct DBICPJPKIIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75283u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D7430u;
    static constexpr ::std::uintptr_t kRva_FIADDJLKIGB = 0xF5D73A0u;
    static constexpr int kSlot_FIADDJLKIGB = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBICPJPKIIH_TypeDefinitionIndex = 75283u;
#pragma pack(push, 1)
class DBICPJPKIIH : public ::AGAGNDEHIOI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBICPJPKIIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBICPJPKIIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIADDJLKIGB = ::LEEEHNMHAAP* (*)(void*, ::GIPFFGFJCBF__GNHHMFGNOPA*, const ::MethodInfo*);
    struct Hook_FIADDJLKIGB { static constexpr ::std::uintptr_t rva = 0xF5D73A0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "FIADDJLKIGB"; using Fn = Fn_FIADDJLKIGB; };
    ::LEEEHNMHAAP* FIADDJLKIGB(::GIPFFGFJCBF__GNHHMFGNOPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBICPJPKIIH_FIADDJLKIGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEHNMHAAP* (*)(void*, ::GIPFFGFJCBF__GNHHMFGNOPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBICPJPKIIH_FIADDJLKIGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LEEEHNMHAAP* CallVirtual_FIADDJLKIGB(::GIPFFGFJCBF__GNHHMFGNOPA* a1) {
        return ::unitysdk::invoke_virtual<::LEEEHNMHAAP*>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBICPJPKIIH) == 0x80, "DBICPJPKIIH size mismatch");
UNITYSDK_DIAG_POP
