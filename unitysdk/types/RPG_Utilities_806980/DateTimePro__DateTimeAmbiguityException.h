#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define RPG_CLIENT_DATETIMEPRO_DATETIMEAMBIGUITYEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20DC6960)

namespace RPG::Client {
namespace offsets {
struct DateTimePro__DateTimeAmbiguityException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36946u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DC6960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimePro__DateTimeAmbiguityException_TypeDefinitionIndex = 36946u;
#pragma pack(push, 1)
class DateTimePro__DateTimeAmbiguityException : public ::System::Exception {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DC6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_DATETIMEAMBIGUITYEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_DATETIMEAMBIGUITYEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimePro__DateTimeAmbiguityException) == 0x88, "DateTimePro__DateTimeAmbiguityException size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
