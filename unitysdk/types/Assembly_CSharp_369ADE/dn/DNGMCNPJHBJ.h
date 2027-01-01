#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNGMCNPJHBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x13E0B810)
#define DNGMCNPJHBJ_ACMPHJJOOHE_OFFSET UNITYSDK_OFFSET(0x13E0B820)
#define DNGMCNPJHBJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x13E0BA30)

namespace offsets {
struct DNGMCNPJHBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68271u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHKEFNDNGPE = 0x10u;
    static constexpr ::std::size_t kField_AHELPPOMLOE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E0B810u;
    static constexpr ::std::uintptr_t kRva_ACMPHJJOOHE = 0x13E0B820u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x13E0BA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNGMCNPJHBJ_TypeDefinitionIndex = 68271u;
#pragma pack(push, 1)
class DNGMCNPJHBJ : public ::Il2CppObject {
public:
    using BBBMAELMEBO = ::DNGMCNPJHBJ__BBBMAELMEBO;
    ::DNGMCNPJHBJ__BBBMAELMEBO* NHKEFNDNGPE; // 0x10
    ::System::Int32 AHELPPOMLOE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DNGMCNPJHBJ__BBBMAELMEBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E0B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DNGMCNPJHBJ__BBBMAELMEBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGMCNPJHBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNGMCNPJHBJ__BBBMAELMEBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGMCNPJHBJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMPHJJOOHE = ::System::String* (*)(void*, ::Il2CppList<::FMKEJLGKEMH*>*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_ACMPHJJOOHE { static constexpr ::std::uintptr_t rva = 0x13E0B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMPHJJOOHE"; using Fn = Fn_ACMPHJJOOHE; };
    ::System::String* ACMPHJJOOHE(::Il2CppList<::FMKEJLGKEMH*>* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGMCNPJHBJ_ACMPHJJOOHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::FMKEJLGKEMH*>*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGMCNPJHBJ_ACMPHJJOOHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x13E0BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGMCNPJHBJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGMCNPJHBJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNGMCNPJHBJ) == 0x20, "DNGMCNPJHBJ size mismatch");
static_assert(offsetof(DNGMCNPJHBJ, NHKEFNDNGPE) == 0x10, "DNGMCNPJHBJ.NHKEFNDNGPE offset mismatch");
static_assert(offsetof(DNGMCNPJHBJ, AHELPPOMLOE) == 0x18, "DNGMCNPJHBJ.AHELPPOMLOE offset mismatch");
UNITYSDK_DIAG_POP
