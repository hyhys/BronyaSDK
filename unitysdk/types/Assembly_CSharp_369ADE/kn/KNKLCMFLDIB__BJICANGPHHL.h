#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNKLCMFLDIB_BJICANGPHHL_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E0080)

namespace offsets {
struct KNKLCMFLDIB__BJICANGPHHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83472u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLAFFLGBJEC = 0x10u;
    static constexpr ::std::size_t kField_BPIALHCPOIJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E0080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNKLCMFLDIB__BJICANGPHHL_TypeDefinitionIndex = 83472u;
#pragma pack(push, 1)
class KNKLCMFLDIB__BJICANGPHHL : public ::Il2CppObject {
public:
    ::System::Int32 OLAFFLGBJEC; // 0x10
    ::System::Int32 BPIALHCPOIJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKLCMFLDIB_BJICANGPHHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKLCMFLDIB_BJICANGPHHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNKLCMFLDIB__BJICANGPHHL) == 0x18, "KNKLCMFLDIB__BJICANGPHHL size mismatch");
static_assert(offsetof(KNKLCMFLDIB__BJICANGPHHL, OLAFFLGBJEC) == 0x10, "KNKLCMFLDIB__BJICANGPHHL.OLAFFLGBJEC offset mismatch");
static_assert(offsetof(KNKLCMFLDIB__BJICANGPHHL, BPIALHCPOIJ) == 0x14, "KNKLCMFLDIB__BJICANGPHHL.BPIALHCPOIJ offset mismatch");
UNITYSDK_DIAG_POP
