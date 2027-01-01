#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define FPHJNNCIBGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17349B20)
#define FPHJNNCIBGJ_HDOPNKLJLBO_OFFSET UNITYSDK_OFFSET(0x17349B30)

namespace offsets {
struct FPHJNNCIBGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51450u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIPILKCKFBL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17349B20u;
    static constexpr ::std::uintptr_t kRva_HDOPNKLJLBO = 0x17349B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPHJNNCIBGJ_TypeDefinitionIndex = 51450u;
#pragma pack(push, 1)
class FPHJNNCIBGJ : public ::System::Attribute {
public:
    ::System::Type* JIPILKCKFBL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17349B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHJNNCIBGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHJNNCIBGJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDOPNKLJLBO = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_HDOPNKLJLBO { static constexpr ::std::uintptr_t rva = 0x17349B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDOPNKLJLBO"; using Fn = Fn_HDOPNKLJLBO; };
    ::System::Type* HDOPNKLJLBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHJNNCIBGJ_HDOPNKLJLBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHJNNCIBGJ_HDOPNKLJLBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPHJNNCIBGJ) == 0x18, "FPHJNNCIBGJ size mismatch");
static_assert(offsetof(FPHJNNCIBGJ, JIPILKCKFBL) == 0x10, "FPHJNNCIBGJ.JIPILKCKFBL offset mismatch");
UNITYSDK_DIAG_POP
