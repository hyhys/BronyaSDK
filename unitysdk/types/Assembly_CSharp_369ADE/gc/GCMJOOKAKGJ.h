#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMJOOKAKGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17402FE0)
#define GCMJOOKAKGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17402CF0)
#define GCMJOOKAKGJ_MBEAHOPNLIE_OFFSET UNITYSDK_OFFSET(0x17402D90)
#define GCMJOOKAKGJ_MEMAEAKDBIG_OFFSET UNITYSDK_OFFSET(0x17402EF0)

namespace offsets {
struct GCMJOOKAKGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66196u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJKMCPJEDKJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17402FE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17402CF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MBEAHOPNLIE = 0x17402D90u;
    static constexpr ::std::uintptr_t kRva_MEMAEAKDBIG = 0x17402EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMJOOKAKGJ_TypeDefinitionIndex = 66196u;
#pragma pack(push, 1)
class GCMJOOKAKGJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::JNECPMMFEKP>* CJKMCPJEDKJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17402FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMJOOKAKGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMJOOKAKGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17402CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMJOOKAKGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMJOOKAKGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MBEAHOPNLIE = ::System::Void (*)(void*, ::AMKBFMCOIHK*, const ::MethodInfo*);
    struct Hook_MBEAHOPNLIE { static constexpr ::std::uintptr_t rva = 0x17402D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBEAHOPNLIE"; using Fn = Fn_MBEAHOPNLIE; };
    ::System::Void MBEAHOPNLIE(::AMKBFMCOIHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMJOOKAKGJ_MBEAHOPNLIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMKBFMCOIHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMJOOKAKGJ_MBEAHOPNLIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEMAEAKDBIG = ::JNECPMMFEKP (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEMAEAKDBIG { static constexpr ::std::uintptr_t rva = 0x17402EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEMAEAKDBIG"; using Fn = Fn_MEMAEAKDBIG; };
    ::JNECPMMFEKP MEMAEAKDBIG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMJOOKAKGJ_MEMAEAKDBIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JNECPMMFEKP (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMJOOKAKGJ_MEMAEAKDBIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMJOOKAKGJ) == 0x18, "GCMJOOKAKGJ size mismatch");
static_assert(offsetof(GCMJOOKAKGJ, CJKMCPJEDKJ) == 0x10, "GCMJOOKAKGJ.CJKMCPJEDKJ offset mismatch");
UNITYSDK_DIAG_POP
