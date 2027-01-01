#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJNGJFBEBMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1723BEB0)
#define FJNGJFBEBMD_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0x1723B740)
#define FJNGJFBEBMD_IDGNPDMICLA_OFFSET UNITYSDK_OFFSET(0x1723BA50)
#define FJNGJFBEBMD_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x1723BAD0)

namespace offsets {
struct FJNGJFBEBMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71849u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1723BEB0u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0x1723B740u;
    static constexpr int kSlot_GGNBOEIMEPM = 7;
    static constexpr ::std::uintptr_t kRva_IDGNPDMICLA = 0x1723BA50u;
    static constexpr int kSlot_IDGNPDMICLA = 8;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x1723BAD0u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJNGJFBEBMD_TypeDefinitionIndex = 71849u;
#pragma pack(push, 1)
class FJNGJFBEBMD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Single HPCHCEFOKJB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1723BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNGJFBEBMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNGJFBEBMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0x1723B740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNGJFBEBMD_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNGJFBEBMD_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IDGNPDMICLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDGNPDMICLA { static constexpr ::std::uintptr_t rva = 0x1723BA50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IDGNPDMICLA"; using Fn = Fn_IDGNPDMICLA; };
    ::System::Void IDGNPDMICLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNGJFBEBMD_IDGNPDMICLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNGJFBEBMD_IDGNPDMICLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IDGNPDMICLA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x1723BAD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNGJFBEBMD_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNGJFBEBMD_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJNGJFBEBMD) == 0x30, "FJNGJFBEBMD size mismatch");
static_assert(offsetof(FJNGJFBEBMD, HPCHCEFOKJB) == 0x28, "FJNGJFBEBMD.HPCHCEFOKJB offset mismatch");
UNITYSDK_DIAG_POP
