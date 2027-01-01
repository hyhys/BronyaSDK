#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/md/MD5.h"

#define GELNKBNABNG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE05C30)
#define GELNKBNABNG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE07230)
#define GELNKBNABNG_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1FE05D30)
#define GELNKBNABNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FE05DC0)
#define GELNKBNABNG_HASHCORE_OFFSET UNITYSDK_OFFSET(0x1FE05E20)
#define GELNKBNABNG_HASHFINAL_OFFSET UNITYSDK_OFFSET(0x1FE06190)
#define GELNKBNABNG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1FE05CD0)
#define GELNKBNABNG_CCAFOLAEOKK_OFFSET UNITYSDK_OFFSET(0x1FE067D0)
#define GELNKBNABNG_DLMDFPMDBBC_OFFSET UNITYSDK_OFFSET(0x1FE068F0)
#define GELNKBNABNG_FMJGDDBCAGA_OFFSET UNITYSDK_OFFSET(0x1FE06460)
#define GELNKBNABNG_PAMDKBMJCEJ_OFFSET UNITYSDK_OFFSET(0x1FE07160)

namespace offsets {
struct GELNKBNABNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6402u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGHEGMHDADG = 0x28u;
    static constexpr ::std::size_t kField_AAPBNCPAEFN = 0x30u;
    static constexpr ::std::size_t kField_KNANCKDNDGC = 0x38u;
    static constexpr ::std::size_t kField_NPBFLDGDPAD = 0x40u;
    static constexpr ::std::uint32_t kStatic_ADLMPMKKAEP = 0x25BF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE05C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE07230u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1FE05D30u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1FE05DC0u;
    static constexpr int kSlot_Dispose = 15;
    static constexpr ::std::uintptr_t kRva_HashCore = 0x1FE05E20u;
    static constexpr int kSlot_HashCore = 17;
    static constexpr ::std::uintptr_t kRva_HashFinal = 0x1FE06190u;
    static constexpr int kSlot_HashFinal = 18;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1FE05CD0u;
    static constexpr int kSlot_Initialize = 16;
    static constexpr ::std::uintptr_t kRva_CCAFOLAEOKK = 0x1FE067D0u;
    static constexpr ::std::uintptr_t kRva_DLMDFPMDBBC = 0x1FE068F0u;
    static constexpr ::std::uintptr_t kRva_FMJGDDBCAGA = 0x1FE06460u;
    static constexpr ::std::uintptr_t kRva_PAMDKBMJCEJ = 0x1FE07160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GELNKBNABNG_TypeDefinitionIndex = 6402u;
#pragma pack(push, 1)
class GELNKBNABNG : public ::System::Security::Cryptography::MD5 {
public:
    ::Il2CppArray<::System::UInt32>* EGHEGMHDADG; // 0x28
    ::Il2CppArray<::System::Byte>* AAPBNCPAEFN; // 0x30
    ::System::Int32 KNANCKDNDGC; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::UInt64 NPBFLDGDPAD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_ADLMPMKKAEP() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GELNKBNABNG_TypeDefinitionIndex, 0x25BF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE05C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE07230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1FE05D30u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1FE05DC0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_HashCore = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HashCore { static constexpr ::std::uintptr_t rva = 0x1FE05E20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "HashCore"; using Fn = Fn_HashCore; };
    ::System::Void HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_HASHCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_HASHCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HashCore(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_HashFinal = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_HashFinal { static constexpr ::std::uintptr_t rva = 0x1FE06190u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HashFinal"; using Fn = Fn_HashFinal; };
    ::Il2CppArray<::System::Byte>* HashFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_HASHFINAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_HASHFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_HashFinal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1FE05CD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_CCAFOLAEOKK = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCAFOLAEOKK { static constexpr ::std::uintptr_t rva = 0x1FE067D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCAFOLAEOKK"; using Fn = Fn_CCAFOLAEOKK; };
    ::System::Void CCAFOLAEOKK(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_CCAFOLAEOKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_CCAFOLAEOKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLMDFPMDBBC = ::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_DLMDFPMDBBC { static constexpr ::std::uintptr_t rva = 0x1FE068F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLMDFPMDBBC"; using Fn = Fn_DLMDFPMDBBC; };
    ::System::Void DLMDFPMDBBC(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_DLMDFPMDBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_DLMDFPMDBBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMJGDDBCAGA = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FMJGDDBCAGA { static constexpr ::std::uintptr_t rva = 0x1FE06460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJGDDBCAGA"; using Fn = Fn_FMJGDDBCAGA; };
    ::System::Void FMJGDDBCAGA(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_FMJGDDBCAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_FMJGDDBCAGA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAMDKBMJCEJ = ::System::Void (*)(void*, ::System::UInt64, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PAMDKBMJCEJ { static constexpr ::std::uintptr_t rva = 0x1FE07160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMDKBMJCEJ"; using Fn = Fn_PAMDKBMJCEJ; };
    ::System::Void PAMDKBMJCEJ(::System::UInt64 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELNKBNABNG_PAMDKBMJCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELNKBNABNG_PAMDKBMJCEJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GELNKBNABNG) == 0x48, "GELNKBNABNG size mismatch");
static_assert(offsetof(GELNKBNABNG, EGHEGMHDADG) == 0x28, "GELNKBNABNG.EGHEGMHDADG offset mismatch");
static_assert(offsetof(GELNKBNABNG, AAPBNCPAEFN) == 0x30, "GELNKBNABNG.AAPBNCPAEFN offset mismatch");
static_assert(offsetof(GELNKBNABNG, KNANCKDNDGC) == 0x38, "GELNKBNABNG.KNANCKDNDGC offset mismatch");
static_assert(offsetof(GELNKBNABNG, NPBFLDGDPAD) == 0x40, "GELNKBNABNG.NPBFLDGDPAD offset mismatch");
UNITYSDK_DIAG_POP
