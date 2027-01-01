#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define DKNENBLFHOO_CTOR_OFFSET UNITYSDK_OFFSET(0x1105EA40)
#define DKNENBLFHOO_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1105EA90)
#define DKNENBLFHOO_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0x1105EBF0)

namespace offsets {
struct DKNENBLFHOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62789u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHFACEBLGKN = 0x18u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x20u;
    static constexpr ::std::size_t kField_HHBFPBLDOHM = 0x28u;
    static constexpr ::std::size_t kField_MPIMEEAIELI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1105EA40u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1105EA90u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0x1105EBF0u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKNENBLFHOO_TypeDefinitionIndex = 62789u;
#pragma pack(push, 1)
class DKNENBLFHOO : public ::EFNJLACKEDH {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* BHFACEBLGKN; // 0x18
    ::IJFIHJJPHNA* KAKEIDJDNHJ; // 0x20
    ::GPDLKLOEOJG* HHBFPBLDOHM; // 0x28
    ::System::UInt32 MPIMEEAIELI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1105EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNENBLFHOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNENBLFHOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1105EA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNENBLFHOO_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNENBLFHOO_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0x1105EBF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNENBLFHOO_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNENBLFHOO_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKNENBLFHOO) == 0x38, "DKNENBLFHOO size mismatch");
static_assert(offsetof(DKNENBLFHOO, BHFACEBLGKN) == 0x18, "DKNENBLFHOO.BHFACEBLGKN offset mismatch");
static_assert(offsetof(DKNENBLFHOO, KAKEIDJDNHJ) == 0x20, "DKNENBLFHOO.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(DKNENBLFHOO, HHBFPBLDOHM) == 0x28, "DKNENBLFHOO.HHBFPBLDOHM offset mismatch");
static_assert(offsetof(DKNENBLFHOO, MPIMEEAIELI) == 0x30, "DKNENBLFHOO.MPIMEEAIELI offset mismatch");
UNITYSDK_DIAG_POP
