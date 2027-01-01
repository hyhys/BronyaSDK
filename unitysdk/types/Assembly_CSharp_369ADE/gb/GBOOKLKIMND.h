#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBOOKLKIMND_IHCBGIEAIKG_OFFSET UNITYSDK_OFFSET(0x173D3AE0)

namespace offsets {
struct GBOOKLKIMND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68912u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IHCBGIEAIKG = 0x173D3AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBOOKLKIMND_TypeDefinitionIndex = 68912u;
#pragma pack(push, 1)
class GBOOKLKIMND : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IHCBGIEAIKG = ::System::Void (*)(::System::UInt32, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_IHCBGIEAIKG { static constexpr ::std::uintptr_t rva = 0x173D3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHCBGIEAIKG"; using Fn = Fn_IHCBGIEAIKG; };
    static ::System::Void IHCBGIEAIKG(::System::UInt32 a1, ::Il2CppArray<::System::Boolean>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBOOKLKIMND_IHCBGIEAIKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBOOKLKIMND_IHCBGIEAIKG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBOOKLKIMND) == 0x10, "GBOOKLKIMND size mismatch");
UNITYSDK_DIAG_POP
