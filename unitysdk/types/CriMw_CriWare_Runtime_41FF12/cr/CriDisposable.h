#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define CRIWARE_CRIDISPOSABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E2DA80)

namespace CriWare {
namespace offsets {
struct CriDisposable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41828u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_guid = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E2DA80u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriDisposable_TypeDefinitionIndex = 41828u;
#pragma pack(push, 1)
class CriDisposable : public ::Il2CppObject {
public:
    ::System::Guid guid; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E2DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIDISPOSABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIDISPOSABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriDisposable) == 0x20, "CriDisposable size mismatch");
static_assert(offsetof(CriDisposable, guid) == 0x10, "CriDisposable.guid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
