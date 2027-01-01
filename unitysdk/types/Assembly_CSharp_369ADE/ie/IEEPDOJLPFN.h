#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingMatchUIShowType.h"

#define IEEPDOJLPFN_CTOR_OFFSET UNITYSDK_OFFSET(0x179E85F0)
#define IEEPDOJLPFN_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x179E8290)
#define IEEPDOJLPFN_LIEJEAGAHAM_OFFSET UNITYSDK_OFFSET(0x179E8350)

namespace offsets {
struct IEEPDOJLPFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOEFEFMMKFP = 0x10u;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179E85F0u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x179E8290u;
    static constexpr ::std::uintptr_t kRva_LIEJEAGAHAM = 0x179E8350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEEPDOJLPFN_TypeDefinitionIndex = 87365u;
#pragma pack(push, 1)
class IEEPDOJLPFN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::B51Racing::B51RacingMatchUIShowType, ::HCLBAOIGOJI*>* IOEFEFMMKFP; // 0x10
    ::RPG::Client::B51Racing::B51RacingMatchUIShowType HBDGFLPGFJE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179E85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEPDOJLPFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEPDOJLPFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMatchUIShowType, ::HCLBAOIGOJI*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x179E8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::RPG::Client::B51Racing::B51RacingMatchUIShowType a1, ::HCLBAOIGOJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEPDOJLPFN_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMatchUIShowType, ::HCLBAOIGOJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEPDOJLPFN_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIEJEAGAHAM = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMatchUIShowType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LIEJEAGAHAM { static constexpr ::std::uintptr_t rva = 0x179E8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIEJEAGAHAM"; using Fn = Fn_LIEJEAGAHAM; };
    ::System::Void LIEJEAGAHAM(::RPG::Client::B51Racing::B51RacingMatchUIShowType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEPDOJLPFN_LIEJEAGAHAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingMatchUIShowType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEPDOJLPFN_LIEJEAGAHAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEEPDOJLPFN) == 0x20, "IEEPDOJLPFN size mismatch");
static_assert(offsetof(IEEPDOJLPFN, IOEFEFMMKFP) == 0x10, "IEEPDOJLPFN.IOEFEFMMKFP offset mismatch");
static_assert(offsetof(IEEPDOJLPFN, HBDGFLPGFJE) == 0x18, "IEEPDOJLPFN.HBDGFLPGFJE offset mismatch");
UNITYSDK_DIAG_POP
