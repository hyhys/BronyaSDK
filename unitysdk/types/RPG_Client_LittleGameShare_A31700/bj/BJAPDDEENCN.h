#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJAPDDEENCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E584140)
#define BJAPDDEENCN_FKIFAEOAGLL_OFFSET UNITYSDK_OFFSET(0x1E584150)

namespace offsets {
struct BJAPDDEENCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37781u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKFDAEFMFHJ = 0x10u;
    static constexpr ::std::size_t kField_FEALKLFAHMI = 0x14u;
    static constexpr ::std::size_t kField_ENIGCOLMILF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E584140u;
    static constexpr ::std::uintptr_t kRva_FKIFAEOAGLL = 0x1E584150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJAPDDEENCN_TypeDefinitionIndex = 37781u;
#pragma pack(push, 1)
class BJAPDDEENCN : public ::Il2CppObject {
public:
    ::System::Int32 DKFDAEFMFHJ; // 0x10
    ::System::Int32 FEALKLFAHMI; // 0x14
    ::System::UInt32 ENIGCOLMILF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E584140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJAPDDEENCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJAPDDEENCN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKIFAEOAGLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FKIFAEOAGLL { static constexpr ::std::uintptr_t rva = 0x1E584150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKIFAEOAGLL"; using Fn = Fn_FKIFAEOAGLL; };
    ::System::Boolean FKIFAEOAGLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJAPDDEENCN_FKIFAEOAGLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJAPDDEENCN_FKIFAEOAGLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJAPDDEENCN) == 0x20, "BJAPDDEENCN size mismatch");
static_assert(offsetof(BJAPDDEENCN, DKFDAEFMFHJ) == 0x10, "BJAPDDEENCN.DKFDAEFMFHJ offset mismatch");
static_assert(offsetof(BJAPDDEENCN, FEALKLFAHMI) == 0x14, "BJAPDDEENCN.FEALKLFAHMI offset mismatch");
static_assert(offsetof(BJAPDDEENCN, ENIGCOLMILF) == 0x18, "BJAPDDEENCN.ENIGCOLMILF offset mismatch");
UNITYSDK_DIAG_POP
