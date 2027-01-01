#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGNKANIPAAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB008E0)
#define HGNKANIPAAN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB00870)

namespace offsets {
struct HGNKANIPAAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44603u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDNIMKMJAIE = 0x10u;
    static constexpr ::std::size_t kField_FALHGPLBOMC = 0x18u;
    static constexpr ::std::size_t kField_KPBLJANAOAF = 0x1Cu;
    static constexpr ::std::size_t kField_GJNJCGFIDEB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB008E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB00870u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGNKANIPAAN_TypeDefinitionIndex = 44603u;
#pragma pack(push, 1)
class HGNKANIPAAN : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Transform*>* FDNIMKMJAIE; // 0x10
    ::System::UInt32 FALHGPLBOMC; // 0x18
    ::System::Int32 KPBLJANAOAF; // 0x1C
    ::System::UInt32 GJNJCGFIDEB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB008E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNKANIPAAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNKANIPAAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB00870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNKANIPAAN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNKANIPAAN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGNKANIPAAN) == 0x28, "HGNKANIPAAN size mismatch");
static_assert(offsetof(HGNKANIPAAN, FDNIMKMJAIE) == 0x10, "HGNKANIPAAN.FDNIMKMJAIE offset mismatch");
static_assert(offsetof(HGNKANIPAAN, FALHGPLBOMC) == 0x18, "HGNKANIPAAN.FALHGPLBOMC offset mismatch");
static_assert(offsetof(HGNKANIPAAN, KPBLJANAOAF) == 0x1C, "HGNKANIPAAN.KPBLJANAOAF offset mismatch");
static_assert(offsetof(HGNKANIPAAN, GJNJCGFIDEB) == 0x20, "HGNKANIPAAN.GJNJCGFIDEB offset mismatch");
UNITYSDK_DIAG_POP
