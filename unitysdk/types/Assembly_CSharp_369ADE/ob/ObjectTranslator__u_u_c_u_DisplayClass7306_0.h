#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTTRANSLATOR_U_U_C_U_DISPLAYCLASS7306_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16B0CB10)

namespace XLua {
namespace offsets {
struct ObjectTranslator__u_u_c_u_DisplayClass7306_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52213u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_delegateType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16B0CB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectTranslator__u_u_c_u_DisplayClass7306_0_TypeDefinitionIndex = 52213u;
#pragma pack(push, 1)
class ObjectTranslator__u_u_c_u_DisplayClass7306_0 : public ::Il2CppObject {
public:
    ::System::Type* delegateType; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16B0CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_U_DISPLAYCLASS7306_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_U_DISPLAYCLASS7306_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectTranslator__u_u_c_u_DisplayClass7306_0) == 0x18, "ObjectTranslator__u_u_c_u_DisplayClass7306_0 size mismatch");
static_assert(offsetof(ObjectTranslator__u_u_c_u_DisplayClass7306_0, delegateType) == 0x10, "ObjectTranslator__u_u_c_u_DisplayClass7306_0.delegateType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
