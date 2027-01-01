#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/OBPJIBCAKEK.h"

#define HLLOGIGNGAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E418060)
#define HLLOGIGNGAH_ELIHJFOJHBK_OFFSET UNITYSDK_OFFSET(0x1E44FD10)
#define HLLOGIGNGAH_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0x1E44FDB0)

namespace offsets {
struct HLLOGIGNGAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43053u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E418060u;
    static constexpr ::std::uintptr_t kRva_ELIHJFOJHBK = 0x1E44FD10u;
    static constexpr int kSlot_ELIHJFOJHBK = 9;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0x1E44FDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLLOGIGNGAH_TypeDefinitionIndex = 43053u;
#pragma pack(push, 1)
class HLLOGIGNGAH : public ::OBPJIBCAKEK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E418060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLOGIGNGAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLOGIGNGAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELIHJFOJHBK = ::DFBAHCICJNE* (*)(void*, const ::MethodInfo*);
    struct Hook_ELIHJFOJHBK { static constexpr ::std::uintptr_t rva = 0x1E44FD10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ELIHJFOJHBK"; using Fn = Fn_ELIHJFOJHBK; };
    ::DFBAHCICJNE* ELIHJFOJHBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLOGIGNGAH_ELIHJFOJHBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFBAHCICJNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLOGIGNGAH_ELIHJFOJHBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DFBAHCICJNE* CallVirtual_ELIHJFOJHBK() {
        return ::unitysdk::invoke_virtual<::DFBAHCICJNE*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EFMKONMGMNA = ::HLLOGIGNGAH* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0x1E44FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::HLLOGIGNGAH* EFMKONMGMNA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLOGIGNGAH_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLLOGIGNGAH* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLOGIGNGAH_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLLOGIGNGAH) == 0x40, "HLLOGIGNGAH size mismatch");
UNITYSDK_DIAG_POP
