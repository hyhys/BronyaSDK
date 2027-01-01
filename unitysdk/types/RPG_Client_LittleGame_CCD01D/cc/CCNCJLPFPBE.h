#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCNCJLPFPBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31520)
#define CCNCJLPFPBE_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x1EA31450)
#define CCNCJLPFPBE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA314C0)

namespace offsets {
struct CCNCJLPFPBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43651u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECNOGDLLGGL = 0x10u;
    static constexpr ::std::size_t kField_GAFLJIDILOD = 0x14u;
    static constexpr ::std::size_t kField_JECALMAPHOI = 0x18u;
    static constexpr ::std::size_t kField_KKKIONIDKFA = 0x19u;
    static constexpr ::std::size_t kField_IIACAMLDMFF = 0x1Cu;
    static constexpr ::std::size_t kField_LCHMGOKEHBA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31520u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x1EA31450u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA314C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCNCJLPFPBE_TypeDefinitionIndex = 43651u;
#pragma pack(push, 1)
class CCNCJLPFPBE : public ::Il2CppObject {
public:
    ::System::Single ECNOGDLLGGL; // 0x10
    ::System::Single GAFLJIDILOD; // 0x14
    ::System::Boolean JECALMAPHOI; // 0x18
    ::System::Boolean KKKIONIDKFA; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 IIACAMLDMFF; // 0x1C
    ::System::Int32 LCHMGOKEHBA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCNCJLPFPBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCNCJLPFPBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::CCNCJLPFPBE*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x1EA31450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::CCNCJLPFPBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCNCJLPFPBE_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCNCJLPFPBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCNCJLPFPBE_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA314C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCNCJLPFPBE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCNCJLPFPBE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCNCJLPFPBE) == 0x28, "CCNCJLPFPBE size mismatch");
static_assert(offsetof(CCNCJLPFPBE, ECNOGDLLGGL) == 0x10, "CCNCJLPFPBE.ECNOGDLLGGL offset mismatch");
static_assert(offsetof(CCNCJLPFPBE, GAFLJIDILOD) == 0x14, "CCNCJLPFPBE.GAFLJIDILOD offset mismatch");
static_assert(offsetof(CCNCJLPFPBE, JECALMAPHOI) == 0x18, "CCNCJLPFPBE.JECALMAPHOI offset mismatch");
static_assert(offsetof(CCNCJLPFPBE, KKKIONIDKFA) == 0x19, "CCNCJLPFPBE.KKKIONIDKFA offset mismatch");
static_assert(offsetof(CCNCJLPFPBE, IIACAMLDMFF) == 0x1C, "CCNCJLPFPBE.IIACAMLDMFF offset mismatch");
static_assert(offsetof(CCNCJLPFPBE, LCHMGOKEHBA) == 0x20, "CCNCJLPFPBE.LCHMGOKEHBA offset mismatch");
UNITYSDK_DIAG_POP
