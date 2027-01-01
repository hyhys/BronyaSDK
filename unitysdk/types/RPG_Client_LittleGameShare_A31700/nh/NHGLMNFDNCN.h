#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHGLMNFDNCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E75F700)
#define NHGLMNFDNCN_GHFNNDPKDMK_OFFSET UNITYSDK_OFFSET(0x1E75F710)
#define NHGLMNFDNCN_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0x1E75F7A0)

namespace offsets {
struct NHGLMNFDNCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38702u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEIHJAEIGHK = 0x10u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x18u;
    static constexpr ::std::size_t kField_KIEANPJINOP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E75F700u;
    static constexpr ::std::uintptr_t kRva_GHFNNDPKDMK = 0x1E75F710u;
    static constexpr int kSlot_GHFNNDPKDMK = 4;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0x1E75F7A0u;
    static constexpr int kSlot_KAGICIAJEEA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHGLMNFDNCN_TypeDefinitionIndex = 38702u;
#pragma pack(push, 1)
class NHGLMNFDNCN : public ::Il2CppObject {
public:
    ::System::Action* PEIHJAEIGHK; // 0x10
    ::System::Boolean PIPLLENMLIM; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single KIEANPJINOP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E75F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGLMNFDNCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGLMNFDNCN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHFNNDPKDMK = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_GHFNNDPKDMK { static constexpr ::std::uintptr_t rva = 0x1E75F710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GHFNNDPKDMK"; using Fn = Fn_GHFNNDPKDMK; };
    ::System::Void GHFNNDPKDMK(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGLMNFDNCN_GHFNNDPKDMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGLMNFDNCN_GHFNNDPKDMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GHFNNDPKDMK(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0x1E75F7A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGLMNFDNCN_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGLMNFDNCN_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHGLMNFDNCN) == 0x20, "NHGLMNFDNCN size mismatch");
static_assert(offsetof(NHGLMNFDNCN, PEIHJAEIGHK) == 0x10, "NHGLMNFDNCN.PEIHJAEIGHK offset mismatch");
static_assert(offsetof(NHGLMNFDNCN, PIPLLENMLIM) == 0x18, "NHGLMNFDNCN.PIPLLENMLIM offset mismatch");
static_assert(offsetof(NHGLMNFDNCN, KIEANPJINOP) == 0x1C, "NHGLMNFDNCN.KIEANPJINOP offset mismatch");
UNITYSDK_DIAG_POP
