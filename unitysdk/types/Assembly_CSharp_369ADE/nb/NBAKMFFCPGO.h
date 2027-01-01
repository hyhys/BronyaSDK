#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBAKMFFCPGO_CTOR_OFFSET UNITYSDK_OFFSET(0xCB222D0)
#define NBAKMFFCPGO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB228B0)
#define NBAKMFFCPGO_CAAIIKNDGAF_OFFSET UNITYSDK_OFFSET(0xCB222E0)
#define NBAKMFFCPGO_PPMFMFJBHHK_OFFSET UNITYSDK_OFFSET(0xCB225B0)
#define NBAKMFFCPGO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB22870)
#define NBAKMFFCPGO_GLNPHBHJMNJ_OFFSET UNITYSDK_OFFSET(0xCB22570)

namespace offsets {
struct NBAKMFFCPGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81522u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x18u;
    static constexpr ::std::uint32_t kStatic_FIIICPCKMGM = 0x1CD00u;
    static constexpr ::std::uint32_t kStatic_PPOCNNJIMAK = 0x1CD08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB222D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB228B0u;
    static constexpr ::std::uintptr_t kRva_CAAIIKNDGAF = 0xCB222E0u;
    static constexpr ::std::uintptr_t kRva_PPMFMFJBHHK = 0xCB225B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB22870u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GLNPHBHJMNJ = 0xCB22570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBAKMFFCPGO_TypeDefinitionIndex = 81522u;
#pragma pack(push, 1)
class NBAKMFFCPGO : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::System::Int32 KBDPMBDJIOF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_FIIICPCKMGM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(NBAKMFFCPGO_TypeDefinitionIndex, 0x1CD00u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PPOCNNJIMAK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NBAKMFFCPGO_TypeDefinitionIndex, 0x1CD08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB222D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBAKMFFCPGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBAKMFFCPGO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB228B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBAKMFFCPGO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBAKMFFCPGO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CAAIIKNDGAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAAIIKNDGAF { static constexpr ::std::uintptr_t rva = 0xCB222E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAIIKNDGAF"; using Fn = Fn_CAAIIKNDGAF; };
    ::System::Void CAAIIKNDGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBAKMFFCPGO_CAAIIKNDGAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBAKMFFCPGO_CAAIIKNDGAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPMFMFJBHHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPMFMFJBHHK { static constexpr ::std::uintptr_t rva = 0xCB225B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMFMFJBHHK"; using Fn = Fn_PPMFMFJBHHK; };
    ::System::Void PPMFMFJBHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBAKMFFCPGO_PPMFMFJBHHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBAKMFFCPGO_PPMFMFJBHHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB22870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBAKMFFCPGO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBAKMFFCPGO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GLNPHBHJMNJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GLNPHBHJMNJ { static constexpr ::std::uintptr_t rva = 0xCB22570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNPHBHJMNJ"; using Fn = Fn_GLNPHBHJMNJ; };
    ::System::UInt32 GLNPHBHJMNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBAKMFFCPGO_GLNPHBHJMNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBAKMFFCPGO_GLNPHBHJMNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBAKMFFCPGO) == 0x20, "NBAKMFFCPGO size mismatch");
static_assert(offsetof(NBAKMFFCPGO, PDENFEFCAGN) == 0x10, "NBAKMFFCPGO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NBAKMFFCPGO, KBDPMBDJIOF) == 0x18, "NBAKMFFCPGO.KBDPMBDJIOF offset mismatch");
UNITYSDK_DIAG_POP
