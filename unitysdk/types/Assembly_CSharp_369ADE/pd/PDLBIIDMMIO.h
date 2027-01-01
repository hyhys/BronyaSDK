#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDLBIIDMMIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD170C10)
#define PDLBIIDMMIO_START_OFFSET UNITYSDK_OFFSET(0xD1709C0)
#define PDLBIIDMMIO_STOP_OFFSET UNITYSDK_OFFSET(0xD170AA0)
#define PDLBIIDMMIO_AFEJAFNGBCC_OFFSET UNITYSDK_OFFSET(0xD170B20)

namespace offsets {
struct PDLBIIDMMIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85206u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD170C10u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD1709C0u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xD170AA0u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_AFEJAFNGBCC = 0xD170B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDLBIIDMMIO_TypeDefinitionIndex = 85206u;
#pragma pack(push, 1)
class PDLBIIDMMIO : public ::Il2CppObject {
public:
    using u_u_O = ::PDLBIIDMMIO__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD170C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDLBIIDMMIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDLBIIDMMIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD1709C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDLBIIDMMIO_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDLBIIDMMIO_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xD170AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDLBIIDMMIO_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDLBIIDMMIO_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AFEJAFNGBCC = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_AFEJAFNGBCC { static constexpr ::std::uintptr_t rva = 0xD170B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFEJAFNGBCC"; using Fn = Fn_AFEJAFNGBCC; };
    static ::System::Void AFEJAFNGBCC(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDLBIIDMMIO_AFEJAFNGBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDLBIIDMMIO_AFEJAFNGBCC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDLBIIDMMIO) == 0x10, "PDLBIIDMMIO size mismatch");
UNITYSDK_DIAG_POP
