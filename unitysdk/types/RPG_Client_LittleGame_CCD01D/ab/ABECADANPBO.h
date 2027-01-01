#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABECADANPBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83CEA0)
#define ABECADANPBO_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0x1E83CC90)
#define ABECADANPBO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E83CE40)

namespace offsets {
struct ABECADANPBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44933u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGDHPALMHEL = 0x10u;
    static constexpr ::std::size_t kField_ALHKDENIFKH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83CEA0u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0x1E83CC90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E83CE40u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABECADANPBO_TypeDefinitionIndex = 44933u;
#pragma pack(push, 1)
class ABECADANPBO : public ::Il2CppObject {
public:
    ::Il2CppObject* BGDHPALMHEL; // 0x10
    ::System::UInt32 ALHKDENIFKH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABECADANPBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABECADANPBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0x1E83CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::UInt32 a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABECADANPBO_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABECADANPBO_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E83CE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABECADANPBO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABECADANPBO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABECADANPBO) == 0x20, "ABECADANPBO size mismatch");
static_assert(offsetof(ABECADANPBO, BGDHPALMHEL) == 0x10, "ABECADANPBO.BGDHPALMHEL offset mismatch");
static_assert(offsetof(ABECADANPBO, ALHKDENIFKH) == 0x18, "ABECADANPBO.ALHKDENIFKH offset mismatch");
UNITYSDK_DIAG_POP
