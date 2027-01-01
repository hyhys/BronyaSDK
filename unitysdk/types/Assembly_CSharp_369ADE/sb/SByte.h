#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_CAST_SBYTE_CTOR_OFFSET UNITYSDK_OFFSET(0x16570E90)

namespace XLua::Cast {
namespace offsets {
struct SByte_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16570E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SByte_TypeDefinitionIndex = 52423u;
#pragma pack(push, 1)
class SByte : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16570E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CAST_SBYTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CAST_SBYTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace XLua::Cast
