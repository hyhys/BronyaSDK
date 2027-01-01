#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMHEMBCIHCE_CTOR_OFFSET UNITYSDK_OFFSET(0xC182130)
#define JMHEMBCIHCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC182180)

namespace offsets {
struct JMHEMBCIHCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72731u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIIDFGCPGOK = 0x10u;
    static constexpr ::std::size_t kField_APNCACEJIFC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC182130u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC182180u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMHEMBCIHCE_TypeDefinitionIndex = 72731u;
#pragma pack(push, 1)
class JMHEMBCIHCE : public ::Il2CppObject {
public:
    ::JMOFEOFNLDC* HIIDFGCPGOK; // 0x10
    ::JMOFEOFNLDC* APNCACEJIFC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC182130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHEMBCIHCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHEMBCIHCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC182180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHEMBCIHCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHEMBCIHCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMHEMBCIHCE) == 0x20, "JMHEMBCIHCE size mismatch");
static_assert(offsetof(JMHEMBCIHCE, HIIDFGCPGOK) == 0x10, "JMHEMBCIHCE.HIIDFGCPGOK offset mismatch");
static_assert(offsetof(JMHEMBCIHCE, APNCACEJIFC) == 0x18, "JMHEMBCIHCE.APNCACEJIFC offset mismatch");
UNITYSDK_DIAG_POP
