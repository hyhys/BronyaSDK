#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALAOCJKOBCN_OEDEMGMOBOP_CTOR_OFFSET UNITYSDK_OFFSET(0x16D3DA60)
#define ALAOCJKOBCN_OEDEMGMOBOP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16D3DA70)
#define ALAOCJKOBCN_OEDEMGMOBOP_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x16D3DB30)

namespace offsets {
struct ALAOCJKOBCN__OEDEMGMOBOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84109u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPBCDLAANPH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D3DA60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16D3DA70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x16D3DB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALAOCJKOBCN__OEDEMGMOBOP_TypeDefinitionIndex = 84109u;
#pragma pack(push, 1)
class ALAOCJKOBCN__OEDEMGMOBOP : public ::Il2CppObject {
public:
    ::HLOIALNOIHF* DPBCDLAANPH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLOIALNOIHF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D3DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLOIALNOIHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAOCJKOBCN_OEDEMGMOBOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOIALNOIHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAOCJKOBCN_OEDEMGMOBOP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ALAOCJKOBCN* (*)(void*, ::KKGMHJNMOID*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16D3DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::ALAOCJKOBCN* BPLPBPMEODA(::KKGMHJNMOID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAOCJKOBCN_OEDEMGMOBOP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALAOCJKOBCN* (*)(void*, ::KKGMHJNMOID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAOCJKOBCN_OEDEMGMOBOP_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::ALAOCJKOBCN* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x16D3DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    ::ALAOCJKOBCN* BPLPBPMEODA_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAOCJKOBCN_OEDEMGMOBOP_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALAOCJKOBCN* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAOCJKOBCN_OEDEMGMOBOP_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALAOCJKOBCN__OEDEMGMOBOP) == 0x18, "ALAOCJKOBCN__OEDEMGMOBOP size mismatch");
static_assert(offsetof(ALAOCJKOBCN__OEDEMGMOBOP, DPBCDLAANPH) == 0x10, "ALAOCJKOBCN__OEDEMGMOBOP.DPBCDLAANPH offset mismatch");
UNITYSDK_DIAG_POP
