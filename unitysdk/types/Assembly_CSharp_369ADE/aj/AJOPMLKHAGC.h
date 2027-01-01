#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJOPMLKHAGC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D152B0)
#define AJOPMLKHAGC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D14E30)
#define AJOPMLKHAGC_GIBPGBDMHML_OFFSET UNITYSDK_OFFSET(0x16D14E70)

namespace offsets {
struct AJOPMLKHAGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62751u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D152B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D14E30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GIBPGBDMHML = 0x16D14E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJOPMLKHAGC_TypeDefinitionIndex = 62751u;
#pragma pack(push, 1)
class AJOPMLKHAGC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D152B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPMLKHAGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPMLKHAGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D14E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPMLKHAGC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPMLKHAGC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIBPGBDMHML = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GIBPGBDMHML { static constexpr ::std::uintptr_t rva = 0x16D14E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIBPGBDMHML"; using Fn = Fn_GIBPGBDMHML; };
    ::Il2CppList<::Il2CppObject*>* GIBPGBDMHML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPMLKHAGC_GIBPGBDMHML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPMLKHAGC_GIBPGBDMHML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJOPMLKHAGC) == 0x10, "AJOPMLKHAGC size mismatch");
UNITYSDK_DIAG_POP
