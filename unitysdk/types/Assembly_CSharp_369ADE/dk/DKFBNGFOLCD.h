#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKFBNGFOLCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1104E8B0)
#define DKFBNGFOLCD_GAJGBBFELEL_OFFSET UNITYSDK_OFFSET(0x1104E6F0)
#define DKFBNGFOLCD_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0x1104E8C0)

namespace offsets {
struct DKFBNGFOLCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71385u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1104E8B0u;
    static constexpr ::std::uintptr_t kRva_GAJGBBFELEL = 0x1104E6F0u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0x1104E8C0u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKFBNGFOLCD_TypeDefinitionIndex = 71385u;
#pragma pack(push, 1)
class DKFBNGFOLCD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1104E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFBNGFOLCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFBNGFOLCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAJGBBFELEL = ::DKFBNGFOLCD* (*)(const ::MethodInfo*);
    struct Hook_GAJGBBFELEL { static constexpr ::std::uintptr_t rva = 0x1104E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJGBBFELEL"; using Fn = Fn_GAJGBBFELEL; };
    static ::DKFBNGFOLCD* GAJGBBFELEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFBNGFOLCD_GAJGBBFELEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKFBNGFOLCD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFBNGFOLCD_GAJGBBFELEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0x1104E8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFBNGFOLCD_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFBNGFOLCD_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKFBNGFOLCD) == 0x10, "DKFBNGFOLCD size mismatch");
UNITYSDK_DIAG_POP
