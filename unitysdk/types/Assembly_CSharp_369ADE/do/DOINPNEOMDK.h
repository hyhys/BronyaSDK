#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOINPNEOMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x13E9B350)
#define DOINPNEOMDK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x13E9AF80)
#define DOINPNEOMDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E9B1E0)
#define DOINPNEOMDK_HBECOCLIENB_OFFSET UNITYSDK_OFFSET(0x13E9B280)

namespace offsets {
struct DOINPNEOMDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64011u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFKOFHLEAON = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E9B350u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x13E9AF80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E9B1E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HBECOCLIENB = 0x13E9B280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOINPNEOMDK_TypeDefinitionIndex = 64011u;
#pragma pack(push, 1)
class DOINPNEOMDK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::JOIPGBLMOLI*>* MFKOFHLEAON; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E9B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOINPNEOMDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOINPNEOMDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x13E9AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOINPNEOMDK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOINPNEOMDK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E9B1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOINPNEOMDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOINPNEOMDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HBECOCLIENB = ::JOIPGBLMOLI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HBECOCLIENB { static constexpr ::std::uintptr_t rva = 0x13E9B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBECOCLIENB"; using Fn = Fn_HBECOCLIENB; };
    ::JOIPGBLMOLI* HBECOCLIENB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOINPNEOMDK_HBECOCLIENB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOIPGBLMOLI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOINPNEOMDK_HBECOCLIENB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOINPNEOMDK) == 0x18, "DOINPNEOMDK size mismatch");
static_assert(offsetof(DOINPNEOMDK, MFKOFHLEAON) == 0x10, "DOINPNEOMDK.MFKOFHLEAON offset mismatch");
UNITYSDK_DIAG_POP
