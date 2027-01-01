#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEJJIHNOIBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC90EE60)
#define MEJJIHNOIBD_HCNBNPCPEHK_OFFSET UNITYSDK_OFFSET(0xC90EAB0)
#define MEJJIHNOIBD_IJFIDEHGOGE_OFFSET UNITYSDK_OFFSET(0xC90EB60)
#define MEJJIHNOIBD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC90EBF0)
#define MEJJIHNOIBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC90EDF0)

namespace offsets {
struct MEJJIHNOIBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63873u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKEGIJAEPLK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC90EE60u;
    static constexpr ::std::uintptr_t kRva_HCNBNPCPEHK = 0xC90EAB0u;
    static constexpr ::std::uintptr_t kRva_IJFIDEHGOGE = 0xC90EB60u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC90EBF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC90EDF0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEJJIHNOIBD_TypeDefinitionIndex = 63873u;
#pragma pack(push, 1)
class MEJJIHNOIBD : public ::Il2CppObject {
public:
    ::Il2CppList<::CCJNLLHEEHO*>* GKEGIJAEPLK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC90EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJJIHNOIBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJJIHNOIBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCNBNPCPEHK = ::System::Void (*)(void*, ::CCJNLLHEEHO*, const ::MethodInfo*);
    struct Hook_HCNBNPCPEHK { static constexpr ::std::uintptr_t rva = 0xC90EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNBNPCPEHK"; using Fn = Fn_HCNBNPCPEHK; };
    ::System::Void HCNBNPCPEHK(::CCJNLLHEEHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJJIHNOIBD_HCNBNPCPEHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCJNLLHEEHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJJIHNOIBD_HCNBNPCPEHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJFIDEHGOGE = ::System::Void (*)(void*, ::CCJNLLHEEHO*, const ::MethodInfo*);
    struct Hook_IJFIDEHGOGE { static constexpr ::std::uintptr_t rva = 0xC90EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFIDEHGOGE"; using Fn = Fn_IJFIDEHGOGE; };
    ::System::Void IJFIDEHGOGE(::CCJNLLHEEHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJJIHNOIBD_IJFIDEHGOGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCJNLLHEEHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJJIHNOIBD_IJFIDEHGOGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC90EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJJIHNOIBD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJJIHNOIBD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC90EDF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJJIHNOIBD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJJIHNOIBD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEJJIHNOIBD) == 0x18, "MEJJIHNOIBD size mismatch");
static_assert(offsetof(MEJJIHNOIBD, GKEGIJAEPLK) == 0x10, "MEJJIHNOIBD.GKEGIJAEPLK offset mismatch");
UNITYSDK_DIAG_POP
