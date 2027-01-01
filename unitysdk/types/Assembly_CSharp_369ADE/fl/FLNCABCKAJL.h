#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mn/MNFMINCGIDD.h"

#define FLNCABCKAJL_CTOR_OFFSET UNITYSDK_OFFSET(0x172A1F30)
#define FLNCABCKAJL_MAGFIJONJMH_OFFSET UNITYSDK_OFFSET(0x172A1F40)
#define FLNCABCKAJL_HOPEPDKPBAM_OFFSET UNITYSDK_OFFSET(0x172A1F90)

namespace offsets {
struct FLNCABCKAJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A1F30u;
    static constexpr ::std::uintptr_t kRva_MAGFIJONJMH = 0x172A1F40u;
    static constexpr int kSlot_MAGFIJONJMH = 4;
    static constexpr ::std::uintptr_t kRva_HOPEPDKPBAM = 0x172A1F90u;
    static constexpr int kSlot_HOPEPDKPBAM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLNCABCKAJL_TypeDefinitionIndex = 79483u;
#pragma pack(push, 1)
class FLNCABCKAJL : public ::MNFMINCGIDD {
public:
    ::System::Int32 AAFGIHCCPOP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNCABCKAJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNCABCKAJL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAGFIJONJMH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAGFIJONJMH { static constexpr ::std::uintptr_t rva = 0x172A1F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAGFIJONJMH"; using Fn = Fn_MAGFIJONJMH; };
    ::System::Boolean MAGFIJONJMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNCABCKAJL_MAGFIJONJMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNCABCKAJL_MAGFIJONJMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MAGFIJONJMH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HOPEPDKPBAM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOPEPDKPBAM { static constexpr ::std::uintptr_t rva = 0x172A1F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HOPEPDKPBAM"; using Fn = Fn_HOPEPDKPBAM; };
    ::System::Boolean HOPEPDKPBAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNCABCKAJL_HOPEPDKPBAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNCABCKAJL_HOPEPDKPBAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HOPEPDKPBAM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLNCABCKAJL) == 0x20, "FLNCABCKAJL size mismatch");
static_assert(offsetof(FLNCABCKAJL, AAFGIHCCPOP) == 0x18, "FLNCABCKAJL.AAFGIHCCPOP offset mismatch");
UNITYSDK_DIAG_POP
