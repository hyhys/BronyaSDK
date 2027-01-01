#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJMIMCDCPME_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88ADD0)

namespace offsets {
struct BJMIMCDCPME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44852u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCCACCAJHBL = 0x10u;
    static constexpr ::std::uint32_t kStatic_FGGNLDMCMNA = 0x159D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88ADD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJMIMCDCPME_TypeDefinitionIndex = 44852u;
#pragma pack(push, 1)
class BJMIMCDCPME : public ::Il2CppObject {
public:
    ::Il2CppObject* FCCACCAJHBL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FGGNLDMCMNA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BJMIMCDCPME_TypeDefinitionIndex, 0x159D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIMCDCPME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIMCDCPME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJMIMCDCPME) == 0x18, "BJMIMCDCPME size mismatch");
static_assert(offsetof(BJMIMCDCPME, FCCACCAJHBL) == 0x10, "BJMIMCDCPME.FCCACCAJHBL offset mismatch");
UNITYSDK_DIAG_POP
